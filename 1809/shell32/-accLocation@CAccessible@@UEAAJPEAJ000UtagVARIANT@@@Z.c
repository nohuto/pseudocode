/*
 * XREFs of ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x180519250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180518720 (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051A8DC (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::accLocation(
        CAccessible *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  HRESULT ChildFromVariant; // ebx
  HWND *v11; // rdi
  int v12; // edx
  IUnknown *v13; // rcx
  LONG v14; // ecx
  LONG v15; // edx
  LONG v16; // eax
  LONG left; // ecx
  LONG top; // edx
  LONG right; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  HWND v21; // rcx
  int ButtonCmd; // eax
  LONG v23; // ecx
  LONG v24; // edx
  LONG v25; // eax
  __int64 v27; // r10
  HWND phwnd; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-21h] BYREF
  int v32; // [rsp+88h] [rbp-11h] BYREF
  _BYTE v33[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  _BYTE v34[4]; // [rsp+90h] [rbp-9h] BYREF
  _BYTE v35[4]; // [rsp+94h] [rbp-5h] BYREF

  *(_QWORD *)&Rect.left = 0LL;
  *(_QWORD *)&Rect.right = 0LL;
  ChildFromVariant = -2147352573;
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
    {
      if ( a6->vt == 3 )
      {
        if ( a6->lVal )
        {
          ChildFromVariant = CAccessible::_GetChildFromVariant(this, a6, (struct CMenuToolbarBase **)&phwnd, &v32);
          if ( ChildFromVariant >= 0 )
          {
            v11 = (HWND *)phwnd;
            v12 = v32;
            goto LABEL_21;
          }
        }
        else
        {
          ChildFromVariant = (*(__int64 (__fastcall **)(_QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 11) + 48LL))(
                               *((_QWORD *)this + 11),
                               &GUID_00000000_0000_0000_c000_000000000046,
                               &punk);
          if ( ChildFromVariant >= 0 )
          {
            if ( IUnknown_QueryService(
                   punk,
                   (const GUID *const)&SID_SMenuPopup,
                   &GUID_00000114_0000_0000_c000_000000000046,
                   &ppvOut) >= 0
              || (ChildFromVariant = IUnknown_QueryService(
                                       punk,
                                       (const GUID *const)&SID_ITopViewHost,
                                       &GUID_00000114_0000_0000_c000_000000000046,
                                       &ppvOut),
                  ChildFromVariant >= 0) )
            {
              ChildFromVariant = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &phwnd);
              if ( ChildFromVariant >= 0 )
              {
                GetWindowRect(phwnd, &Rect);
                left = Rect.left;
                top = Rect.top;
                right = Rect.right;
                *a2 = Rect.left;
                *a3 = top;
                *a4 = right - left;
                *a5 = Rect.bottom - top;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            }
            else if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _BYTE *, _BYTE *, int *))(**((_QWORD **)this + 11) + 56LL))(
                        *((_QWORD *)this + 11),
                        v35,
                        v34,
                        v33,
                        &v32) >= 0 )
            {
              if ( v32 )
              {
                v13 = (IUnknown *)*((_QWORD *)this + 12);
                if ( v13 )
                {
                  ChildFromVariant = IUnknown_GetWindow(v13, &phwnd);
                  if ( ChildFromVariant >= 0 )
                  {
                    GetWindowRect(phwnd, &Rect);
                    v14 = Rect.left;
                    v15 = Rect.top;
                    v16 = Rect.right;
                    *a2 = Rect.left;
                    *a3 = v15;
                    *a4 = v16 - v14;
                    *a5 = Rect.bottom - v15;
                  }
                }
              }
            }
            lpVtbl = punk->lpVtbl;
            goto LABEL_27;
          }
        }
      }
    }
    else if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 4 )
    {
      v11 = (HWND *)*((_QWORD *)this + 13);
      (*((void (__fastcall **)(HWND *))*v11 + 1))(v11);
      v12 = *((_DWORD *)this + 29);
      ChildFromVariant = 0;
LABEL_21:
      v21 = v11[2];
      if ( v21 )
      {
        ButtonCmd = GetButtonCmd(v21, v12);
        if ( (unsigned int)SendMessageW(v11[2], 0x433u, ButtonCmd, (LPARAM)&Rect) )
        {
          MapWindowPoints(v11[2], 0LL, (LPPOINT)&Rect, 2u);
          v23 = Rect.left;
          v24 = Rect.top;
          v25 = Rect.right;
          *a2 = Rect.left;
          *a3 = v24;
          *a4 = v25 - v23;
          *a5 = Rect.bottom - v24;
        }
        else
        {
          ChildFromVariant = -2147024809;
        }
      }
      else
      {
        ChildFromVariant = -2147467259;
      }
      lpVtbl = (struct IUnknownVtbl *)*v11;
LABEL_27:
      ((void (*)(void))lpVtbl->Release)();
    }
    return (unsigned int)ChildFromVariant;
  }
  v27 = *((_QWORD *)this + 5);
  if ( !v27 )
    return (unsigned int)ChildFromVariant;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 176LL))(v27);
}
