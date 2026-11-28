/*
 * XREFs of sub_1803927DC @ 0x1803927DC
 * Callers:
 *     sub_180369B1C @ 0x180369B1C (sub_180369B1C.c)
 *     sub_1804AC168 @ 0x1804AC168 (sub_1804AC168.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18039295C @ 0x18039295C (sub_18039295C.c)
 *     sub_180396150 @ 0x180396150 (sub_180396150.c)
 *     sub_180558A40 @ 0x180558A40 (sub_180558A40.c)
 */

__int64 __fastcall sub_1803927DC(const WCHAR *a1, int a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-19h] BYREF
  __int64 v10; // [rsp+48h] [rbp-11h] BYREF
  LPCWCH v11; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+7h] BYREF
  int v14[4]; // [rsp+68h] [rbp+Fh] BYREF

  *a4 = 0LL;
  v7 = CoCreateInstance(&stru_180602100, 0LL, 1u, &stru_180638A70, &ppv);
  if ( v7 >= 0 )
  {
    v7 = sub_180558A40(v14);
    if ( v7 >= 0 )
    {
      v7 = sub_180396150((int)ppv, (int)v14, (int)a1, a2, 0, (__int64)&v11, &ppunk);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, void *, __int64 *))ppunk->lpVtbl[1].AddRef)(
               ppunk,
               0LL,
               &unk_180638A60,
               &v10);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 56LL))(v10, &pv);
          if ( v7 >= 0 )
          {
            v7 = sub_18039295C(a1, v11, (__int64)a4);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        CoTaskMemFree((LPVOID)v11);
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v7;
}
