/*
 * XREFs of sub_180337D90 @ 0x180337D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180338B4C @ 0x180338B4C (sub_180338B4C.c)
 */

__int64 __fastcall sub_180337D90(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  WPARAM v6; // r14
  IUnknown **v8; // rbx
  HWND v9; // rcx
  HWND v10; // rbx
  HWND Parent; // rax
  LPVOID pv; // [rsp+30h] [rbp-71h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp-69h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-61h] BYREF
  LPARAM lParam; // [rsp+50h] [rbp-51h] BYREF
  int v17; // [rsp+58h] [rbp-49h]
  LPVOID v18; // [rsp+68h] [rbp-39h]
  int v19; // [rsp+B0h] [rbp+Fh] BYREF
  PROPVARIANT pvar; // [rsp+B8h] [rbp+17h] BYREF

  v6 = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a5 + 104LL))(a5);
  if ( !a4
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a5 + 152LL))(a5, &v19) >= 0
    && v19
    && (int)sub_180338B4C(a1 - 16, (unsigned int)v6, &pv) >= 0
    && (*(int (__fastcall **)(__int64, IID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(a5, &stru_1805FE420, &v14) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)a5 + 128LL))(a5, &stru_18060E0F0, &punk) >= 0 )
    {
      v8 = (IUnknown **)pv;
      IUnknown_Set((IUnknown **)pv + 3, punk);
      IUnknown_Set(v8 + 2, v14);
      *((_BYTE *)v8 + 40) = 1;
      memset(&pvar, 0, sizeof(pvar));
      if ( (int)sub_18002BEC8(v14, (__int64)&pvar) >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))(*v8)->lpVtbl[7].AddRef)(
               *v8,
               &pvar,
               0LL,
               &pv) >= 0 )
        {
          v9 = *(HWND *)(a1 + 72);
          v18 = pv;
          v17 = 1;
          SendMessageW(v9, 0x1074u, v6, (LPARAM)&lParam);
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
      v10 = *(HWND *)(a1 + 64);
      Parent = GetParent(v10);
      SendMessageW(Parent, 0x468u, (WPARAM)v10, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ((void (__fastcall *)(IUnknown *))v14->lpVtbl->Release)(v14);
  }
  return 0LL;
}
