/*
 * XREFs of sub_1805155B8 @ 0x1805155B8
 * Callers:
 *     sub_180550A50 @ 0x180550A50 (sub_180550A50.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1805155B8(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, int a5)
{
  unsigned int v5; // ebx
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+20h] BYREF

  v9 = a3;
  v5 = 0;
  *a4 = 0;
  if ( a3
    && (*(int (__fastcall **)(__int64, _QWORD, __int64, __int64 *, const IID *, _QWORD, _QWORD *))(*(_QWORD *)a1 + 80LL))(
         a1,
         0LL,
         1LL,
         &v9,
         &stru_180604A30,
         0LL,
         v8) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, LPVOID *))(*(_QWORD *)v8[0] + 24LL))(v8[0], 0LL, &pv);
    if ( pv )
    {
      v5 = 1;
      sub_180055790(a4, a5, (__int64)pv);
      CoTaskMemFree(pv);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
  return v5;
}
