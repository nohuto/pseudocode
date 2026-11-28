/*
 * XREFs of sub_1800CF524 @ 0x1800CF524
 * Callers:
 *     sub_1800CF434 @ 0x1800CF434 (sub_1800CF434.c)
 * Callees:
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_1800CF524(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v3; // ebx
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806D9EE8;
  v3 = 0;
  if ( qword_1806D9EE8 || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806DA788) != 0LL )
    v5 = v2(17512854LL, 0LL);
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
  if ( (v6 & 0x10) != 0 )
  {
    sub_18009CE10(dword_1806DA808, 1u, 0);
    v6 = *(_DWORD *)a2;
    v3 = 8;
  }
  result = a2;
  *(_DWORD *)a2 = v3 | v6 & 0xFFFFFFF7;
  return result;
}
