/*
 * XREFs of sub_18005FD2C @ 0x18005FD2C
 * Callers:
 *     sub_18005FC84 @ 0x18005FC84 (sub_18005FC84.c)
 *     sub_1801E5C40 @ 0x1801E5C40 (sub_1801E5C40.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18005FD2C(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v4 = a2 & 0xF;
  if ( v4 == 1 )
  {
    v6 = 1LL;
  }
  else
  {
    v6 = 0LL;
    if ( v4 == 3 )
      v6 = 2LL;
  }
  v7 = *(_QWORD *)(a1 + 1216);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, const IID *, __int64))(*(_QWORD *)v7 + 240LL))(
             v7,
             v6,
             ((a2 >> 31) & 1u) + 1,
             &stru_1805F5510,
             a4);
  else
    return 2147500037LL;
}
