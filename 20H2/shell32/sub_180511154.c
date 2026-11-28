/*
 * XREFs of sub_180511154 @ 0x180511154
 * Callers:
 *     sub_1805111F0 @ 0x1805111F0 (sub_1805111F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804600A4 @ 0x1804600A4 (sub_1804600A4.c)
 */

__int64 __fastcall sub_180511154(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v5 = PROPSYS_408(0LL, 0LL, &stru_1805F8CA8, &v7);
  if ( v5 >= 0 )
  {
    v5 = sub_1804600A4(a1, v7);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v7)(v7, &stru_1805F8CA8, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
