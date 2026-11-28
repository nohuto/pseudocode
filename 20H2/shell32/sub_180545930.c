/*
 * XREFs of sub_180545930 @ 0x180545930
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180544DFC @ 0x180544DFC (sub_180544DFC.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_180545930(__int64 a1, LONG *a2, LONG *a3, int *a4, _DWORD *a5, __int64 a6)
{
  int Window; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  HWND *v14; // rdi
  __int64 v15; // rdx
  IUnknown *v16; // rcx
  LONG v17; // edx
  int v18; // eax
  LONG v19; // edx
  int v20; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  HWND v22; // rcx
  int v23; // eax
  LONG top; // edx
  int v25; // eax
  __int64 v27; // r10
  HWND phwnd; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v32; // [rsp+88h] [rbp-11h] BYREF
  char v33[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  char v34[4]; // [rsp+90h] [rbp-9h] BYREF
  char v35[4]; // [rsp+94h] [rbp-5h] BYREF

  Window = -2147352573;
  v11 = (*(_DWORD *)(a1 + 128) >> 1) & 7;
  Rect = 0LL;
  v12 = v11 - 1;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      if ( v13 == 2 )
      {
        v14 = *(HWND **)(a1 + 104);
        (*((void (__fastcall **)(HWND *))*v14 + 1))(v14);
        v15 = *(unsigned int *)(a1 + 116);
        Window = 0;
LABEL_21:
        v22 = v14[2];
        if ( v22 )
        {
          v23 = sub_180546FD0(v22, v15);
          if ( (unsigned int)SendMessageW(v14[2], 0x433u, v23, (LPARAM)&Rect) )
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
            Window = -2147024809;
          }
        }
        else
        {
          Window = -2147467259;
        }
        lpVtbl = (struct IUnknownVtbl *)*v14;
LABEL_27:
        ((void (*)(void))lpVtbl->Release)();
      }
    }
    else if ( *(_WORD *)a6 == 3 )
    {
      if ( *(_DWORD *)(a6 + 8) )
      {
        Window = sub_180544DFC(a1, a6, &phwnd, &v32);
        if ( Window >= 0 )
        {
          v14 = (HWND *)phwnd;
          v15 = v32;
          goto LABEL_21;
        }
      }
      else
      {
        Window = (*(__int64 (__fastcall **)(_QWORD, const IID *, IUnknown **))(**(_QWORD **)(a1 + 88) + 48LL))(
                   *(_QWORD *)(a1 + 88),
                   &iid,
                   &punk);
        if ( Window >= 0 )
        {
          if ( IUnknown_QueryService(punk, &SID_SMenuPopup, &stru_1805FC450, &ppvOut) >= 0
            || (Window = IUnknown_QueryService(punk, &stru_180650078, &stru_1805FC450, &ppvOut), Window >= 0) )
          {
            Window = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &phwnd);
            if ( Window >= 0 )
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
          else if ( (*(int (__fastcall **)(_QWORD, char *, char *, char *, unsigned int *))(**(_QWORD **)(a1 + 88) + 56LL))(
                      *(_QWORD *)(a1 + 88),
                      v35,
                      v34,
                      v33,
                      &v32) >= 0 )
          {
            if ( v32 )
            {
              v16 = *(IUnknown **)(a1 + 96);
              if ( v16 )
              {
                Window = IUnknown_GetWindow(v16, &phwnd);
                if ( Window >= 0 )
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
    return (unsigned int)Window;
  }
  v27 = *(_QWORD *)(a1 + 40);
  if ( !v27 )
    return (unsigned int)Window;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v27 + 176LL))(v27);
}
