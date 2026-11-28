/*
 * XREFs of sub_140005C24 @ 0x140005C24
 * Callers:
 *     sub_1400054F4 @ 0x1400054F4 (sub_1400054F4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_140005C24(__int64 a1, _DWORD *a2, int *a3)
{
  __int64 (__fastcall *v3)(__int64, __int64, int *, _QWORD); // rax
  unsigned int v4; // r9d
  unsigned int v7; // r9d
  bool v8; // al

  v3 = (__int64 (__fastcall *)(__int64, __int64, int *, _QWORD))qword_1400AB100;
  v4 = 0;
  if ( qword_1400AB100 || (v3 = (__int64 (__fastcall *)(__int64, __int64, int *, _QWORD))qword_1400AB2D0) != 0LL )
    v4 = v3(4877938LL, 1LL, a3, 0LL);
  *a3 = (v4 >> 6) & 1;
  *a2 = ((v4 & 0x80u) != 0) + 1;
  v7 = v4 & 0xFFFFFF3F;
  if ( v7 )
    v8 = v7 == 2;
  else
    v8 = 1;
  return (unsigned int)v8 + 1;
}
