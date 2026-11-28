/*
 * XREFs of ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x180544EB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18054437C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180546550 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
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
  int v11; // eax
  int v12; // eax
  int v13; // eax
  HWND *v14; // rdi
  int v15; // edx
  IUnknown *v16; // rcx
  LONG v17; // edx
  int v18; // eax
  LONG v19; // edx
  int v20; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  HWND v22; // rcx
  int ButtonCmd; // eax
  LONG top; // edx
  int v25; // eax
  __int64 v27; // r10
  HWND phwnd; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-21h] BYREF
  int v32; // [rsp+88h] [rbp-11h] BYREF
  char v33[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  char v34[4]; // [rsp+90h] [rbp-9h] BYREF
  char v35[4]; // [rsp+94h] [rbp-5h] BYREF

  ChildFromVariant = -2147352573;
  v11 = (*((_DWORD *)this + 32) >> 1) & 7;
  Rect = 0LL;
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 == 2 )
      {
        v14 = (HWND *)*((_QWORD *)this + 13);
        (*((void (__fastcall **)(HWND *))*v14 + 1))(v14);
        v15 = *((_DWORD *)this + 29);
        ChildFromVariant = 0;
LABEL_21:
        v22 = v14[2];
        if ( v22 )
        {
          ButtonCmd = GetButtonCmd(v22, v15);
          if ( (unsigned int)SendMessageW(v14[2], 0x433u, ButtonCmd, (LPARAM)&Rect) )
          {
            MapWindowPoints(v14[2], 0LL, (LPPOINT)&Rect, 2u);
            top = Rect.top;
            v25 = Rect.right - Rect.left;
            *a2 = Rect.left;
            *a3 = top;
            *a4 = v25;
            *a5 = Rect.bottom - top;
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
        lpVtbl = (struct IUnknownVtbl *)*v14;
LABEL_27:
        ((void (*)(void))lpVtbl->Release)();
      }
    }
    else if ( a6->vt == 3 )
    {
      if ( a6->lVal )
      {
        ChildFromVariant = CAccessible::_GetChildFromVariant(this, a6, (struct CMenuToolbarBase **)&phwnd, &v32);
        if ( ChildFromVariant >= 0 )
        {
          v14 = (HWND *)phwnd;
          v15 = v32;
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
              v19 = Rect.top;
              v20 = Rect.right - Rect.left;
              *a2 = Rect.left;
              *a3 = v19;
              *a4 = v20;
              *a5 = Rect.bottom - v19;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          else if ( (*(int (__fastcall **)(_QWORD, char *, char *, char *, int *))(**((_QWORD **)this + 11) + 56LL))(
                      *((_QWORD *)this + 11),
                      v35,
                      v34,
                      v33,
                      &v32) >= 0 )
          {
            if ( v32 )
            {
              v16 = (IUnknown *)*((_QWORD *)this + 12);
              if ( v16 )
              {
                ChildFromVariant = IUnknown_GetWindow(v16, &phwnd);
                if ( ChildFromVariant >= 0 )
                {
                  GetWindowRect(phwnd, &Rect);
                  v17 = Rect.top;
                  v18 = Rect.right - Rect.left;
                  *a2 = Rect.left;
                  *a3 = v17;
                  *a4 = v18;
                  *a5 = Rect.bottom - v17;
                }
              }
            }
          }
          lpVtbl = punk->lpVtbl;
          goto LABEL_27;
        }
      }
    }
    return (unsigned int)ChildFromVariant;
  }
  v27 = *((_QWORD *)this + 5);
  if ( !v27 )
    return (unsigned int)ChildFromVariant;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 176LL))(v27);
}
