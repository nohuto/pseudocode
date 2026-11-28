/*
 * XREFs of sub_1803A33A0 @ 0x1803A33A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A33A0(void *a1, const WCHAR *a2, const IID *a3, void **a4)
{
  int v6; // edi
  __int64 (__fastcall ***v7)(_QWORD, const IID *, void **); // rbx
  __int64 (__fastcall ***v9)(_QWORD, const IID *, void **); // [rsp+38h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    v6 = sub_1800B1780((__int64)a1, a2, &v9);
    if ( v6 >= 0 )
    {
      v7 = v9;
      v6 = (**v9)(v9, a3, a4);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, void **)))(*v7)[2])(v7);
    }
  }
  else
  {
    return (unsigned int)QISearch(a1, &stru_18058AE30, a3, a4);
  }
  return (unsigned int)v6;
}
