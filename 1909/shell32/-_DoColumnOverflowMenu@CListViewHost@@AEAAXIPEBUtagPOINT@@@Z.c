/*
 * XREFs of ?_DoColumnOverflowMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18040CF88
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x180064EF0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030E9C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z @ 0x180076BAC (-_ColumnOrderToIndex@CListViewHost@@AEAAHH@Z.c)
 *     ?_GetListViewColumnCount@CListViewHost@@AEAAIXZ @ 0x180076C3C (-_GetListViewColumnCount@CListViewHost@@AEAAIXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z @ 0x18040CE2C (-_DoColumnHeaderMenu@CListViewHost@@AEAAXIPEBUtagPOINT@@@Z.c)
 */

void __fastcall CListViewHost::_DoColumnOverflowMenu(HWND *this, int a2, const struct tagPOINT *a3)
{
  int ListViewColumnCount; // eax
  void *v5; // rcx
  unsigned __int64 v6; // rdi
  SIZE_T v7; // rax
  signed __int64 v8; // r14
  _DWORD *v9; // r13
  HMENU PopupMenu; // rsi
  UINT v11; // r15d
  unsigned int v12; // r12d
  signed __int64 v13; // rdi
  BOOL v14; // eax
  unsigned int v15; // eax
  HLOCAL hMem; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-51h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-39h] BYREF

  ListViewColumnCount = CListViewHost::_GetListViewColumnCount((CListViewHost *)this);
  v6 = ListViewColumnCount;
  if ( ListViewColumnCount )
  {
    hMem = 0LL;
    v7 = 4LL * ListViewColumnCount;
    v8 = v6;
    if ( is_mul_ok(v6, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v5, 64, v7, &hMem) >= 0 )
    {
      v9 = hMem;
      if ( (*(int (__fastcall **)(HWND, _QWORD, HLOCAL))(*(_QWORD *)this[108] + 504LL))(
             this[108],
             (unsigned int)v6,
             hMem) >= 0 )
      {
        PopupMenu = CreatePopupMenu();
        if ( PopupMenu )
        {
          v11 = -1;
          *((_DWORD *)this + 211) = 1;
          v12 = 0;
          if ( (int)v6 > 0 )
          {
            v13 = 0LL;
            do
            {
              if ( (v11 != -1 || v9[v13] == a2)
                && (*(int (__fastcall **)(HWND, __int64, _QWORD, _BYTE *))(*(_QWORD *)this[125] + 208LL))(
                     this[125],
                     1LL,
                     v12,
                     v19) >= 0
                && (*(int (__fastcall **)(HWND, _QWORD, _BYTE *, HLOCAL *))(*(_QWORD *)this[125] + 216LL))(
                     this[125],
                     0LL,
                     v19,
                     &hMem) >= 0 )
              {
                mi.cbSize = 80;
                ++v11;
                memset_0(&mi.fMask, 0, 0x4CuLL);
                mi.fMask = 258;
                mi.wID = (_DWORD)hMem + 1;
                mi.fType = 256;
                InsertMenuItemW(PopupMenu, v11, 1, &mi);
              }
              ++v12;
              ++v13;
            }
            while ( v13 < v8 );
          }
          v14 = TrackPopupMenu(PopupMenu, 0x182u, a3->x, a3->y, 0, this[102], 0LL);
          if ( v14
            && (*(int (__fastcall **)(HWND, _QWORD, _QWORD, _BYTE *))(*(_QWORD *)this[125] + 208LL))(
                 this[125],
                 0LL,
                 (unsigned int)(v14 - 1),
                 v19) >= 0
            && (*(int (__fastcall **)(HWND, __int64, _BYTE *, HLOCAL *))(*(_QWORD *)this[125] + 216LL))(
                 this[125],
                 1LL,
                 v19,
                 &hMem) >= 0 )
          {
            v15 = CListViewHost::_ColumnOrderToIndex(this, (int)hMem);
            CListViewHost::_DoColumnHeaderMenu((CListViewHost *)this, v15, a3);
          }
          *((_DWORD *)this + 211) = 0;
          DestroyMenu(PopupMenu);
        }
      }
      LocalFree(v9);
    }
  }
}
