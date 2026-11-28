/*
 * XREFs of sub_180126144 @ 0x180126144
 * Callers:
 *     sub_180125EDC @ 0x180125EDC (sub_180125EDC.c)
 * Callees:
 *     sub_180126208 @ 0x180126208 (sub_180126208.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180126144(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v3; // edi
  int v5; // ecx
  unsigned int v6; // r9d
  int v7; // eax
  __int64 v8; // rcx
  int v9; // edx
  __int64 v10; // rdx
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806D9EE8;
  v3 = 0;
  if ( qword_1806D9EE8 || (v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806DA788) != 0LL )
    v5 = v2(26086623LL, 3LL);
  else
    v5 = 0;
  *a2 = 0LL;
  v6 = v5 & 0xFFFFFF3F;
  v7 = v5 & 0x40;
  v8 = (unsigned __int8)v5 & 0x80;
  v9 = 2 * (v8 | (4 * (v7 | (4 * (v6 & 3)))));
  if ( v6 )
  {
    v8 = 0LL;
    if ( v6 == 2 )
      v8 = 16LL;
    v10 = v9 & 0xFFFFFFEF | (unsigned int)v8;
  }
  else
  {
    v10 = v9 | 0x10u;
  }
  *(_DWORD *)a2 = v10;
  if ( (v10 & 0x10) != 0 && (unsigned __int8)sub_180126208(v8, v10, 16LL) )
    v3 = 8;
  *(_DWORD *)a2 &= ~8u;
  result = a2;
  *(_DWORD *)a2 |= v3;
  return result;
}
