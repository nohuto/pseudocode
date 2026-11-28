/*
 * XREFs of sub_1C001A210 @ 0x1C001A210
 * Callers:
 *     sub_1C001A58C @ 0x1C001A58C (sub_1C001A58C.c)
 * Callees:
 *     sub_1C000A580 @ 0x1C000A580 (sub_1C000A580.c)
 *     sub_1C000EEA8 @ 0x1C000EEA8 (sub_1C000EEA8.c)
 *     sub_1C000F800 @ 0x1C000F800 (sub_1C000F800.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C001A430 @ 0x1C001A430 (sub_1C001A430.c)
 */

__int64 __fastcall sub_1C001A210(__int64 a1, unsigned __int16 a2, __m128 *a3, unsigned int a4, unsigned int a5)
{
  __int64 v6; // rdi
  unsigned int v8; // r13d
  unsigned __int8 CurrentIrql; // r12
  __m128 *v10; // r15
  bool v11; // cc
  int v13; // [rsp+30h] [rbp-38h]

  v6 = a4;
  v8 = a4 + a5;
  if ( a4 + a5 > ((*(_DWORD *)(a1 + 1400) & 0x10000) != 0LL ? 4096 : 256) )
    return 3221225488LL;
  if ( sub_1C000A580(a1) || (*(_QWORD *)(*(_QWORD *)(a1 + 144) + 728LL) & 0x4000000000LL) != 0 )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      v13 = v6;
      sub_1C000EEA8(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 2u, 6u, 0xEu, (__int64)&unk_1C0029650, a1, v13, a5);
    }
    sub_1C000FAC0(a3, 0xFFu, a5);
    return 3221225488LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v10 = a3;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v10 = (__m128 *)&byte_1C0034860[v6];
  }
  sub_1C001A430(a1, a2, v10, (unsigned int)v6, a5);
  if ( *(_BYTE *)(a1 + 49) )
  {
    v11 = (unsigned int)v6 <= 0x3C;
    if ( (unsigned int)v6 >= 0x3C )
      goto LABEL_11;
    if ( v8 - 1 >= 0x3C )
    {
      v11 = (unsigned int)v6 <= 0x3C;
LABEL_11:
      if ( v11 )
        v10->m128_i8[(unsigned int)(60 - v6)] = *(_BYTE *)(a1 + 908);
    }
  }
  if ( CurrentIrql < 2u )
  {
    sub_1C000F800((char *)a3, &byte_1C0034860[v6], a5);
    KeSetEvent(&Event, 0, 0);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
