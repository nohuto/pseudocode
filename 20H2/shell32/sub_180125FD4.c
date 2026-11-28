/*
 * XREFs of sub_180125FD4 @ 0x180125FD4
 * Callers:
 *     sub_180125CEC @ 0x180125CEC (sub_180125CEC.c)
 * Callees:
 *     sub_180126458 @ 0x180126458 (sub_180126458.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180125FD4(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v3; // ebx
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806D9EE8;
  v3 = 0;
  if ( qword_1806D9EE8 || (v2 = (__int64 (__fastcall *)(__int64, __int64))qword_1806DA788) != 0LL )
    v5 = v2(23811390LL, 3LL);
  else
    v5 = 0;
  *a2 = 0LL;
  v6 = 2 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))));
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v7 = 0;
    if ( (v5 & 0xFFFFFF3F) == 2 )
      v7 = 16;
    v6 |= v7;
  }
  *(_DWORD *)a2 = v6;
  if ( (v6 & 0x10) != 0 && (unsigned __int8)sub_180126458(&unk_1806D86F0, 16LL) )
    v3 = 8;
  *(_DWORD *)a2 &= ~8u;
  result = a2;
  *(_DWORD *)a2 |= v3;
  return result;
}
