/*
 * XREFs of sub_1804A9940 @ 0x1804A9940
 * Callers:
 *     sub_18047AAE0 @ 0x18047AAE0 (sub_18047AAE0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804A9940(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // edx
  int v6; // edx
  int v7; // edx

  result = 0LL;
  v5 = a2 - 2;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, a3, a4);
  v6 = v5 - 76;
  if ( !v6 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 16LL))(a1, a3, a4);
  v7 = v6 - 194;
  if ( !v7 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a3, a4);
  if ( v7 == 1 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 8LL))(a1, a3, a4);
  return result;
}
