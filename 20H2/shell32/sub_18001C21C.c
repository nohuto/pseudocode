/*
 * XREFs of sub_18001C21C @ 0x18001C21C
 * Callers:
 *     sub_18001C12C @ 0x18001C12C (sub_18001C12C.c)
 * Callees:
 *     sub_18001C2E4 @ 0x18001C2E4 (sub_18001C2E4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18001C21C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v3; // edi
  int v5; // ecx
  unsigned int v6; // r9d
  int v7; // edx
  __int64 v8; // rdx
  int v9; // ecx
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806D9EE8;
  v3 = 0;
  if ( qword_1806D9EE8 || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1806DA788) != 0LL )
    v5 = v2(21667666LL, 0LL);
  else
    v5 = 0;
  *a2 = 0LL;
  v6 = v5 & 0xFFFFFF3F;
  v7 = 2 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))));
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v6 == 2 )
      v9 = 16;
    v8 = v7 & 0xFFFFFFEF | v9;
  }
  else
  {
    v8 = v7 | 0x10u;
  }
  *(_DWORD *)a2 = v8;
  if ( (v8 & 0x10) != 0 )
  {
    LOBYTE(v8) = 1;
    sub_18001C2E4(&unk_1806DB588, v8, 0LL);
    v3 = 8;
  }
  *(_DWORD *)a2 &= ~8u;
  result = a2;
  *(_DWORD *)a2 |= v3;
  return result;
}
