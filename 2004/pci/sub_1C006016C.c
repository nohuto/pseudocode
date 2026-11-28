/*
 * XREFs of sub_1C006016C @ 0x1C006016C
 * Callers:
 *     sub_1C005441C @ 0x1C005441C (sub_1C005441C.c)
 *     sub_1C00602C4 @ 0x1C00602C4 (sub_1C00602C4.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 */

void __fastcall sub_1C006016C(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rdi
  unsigned __int8 v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 280LL) + 64LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&stru_1C0034720, Executive, 0, 0, 0LL);
  *(_DWORD *)(*(_QWORD *)a1 + 296LL) = v4 | ((unsigned __int16)(*(_DWORD *)(*(_QWORD *)a1 + 292LL) >> 8) << 8);
  *(_BYTE *)(v3 + 1089) = v4;
  sub_1C000A2E0(v3, &v4, 0x1Au, 1u);
  KeSetEvent(&stru_1C0034720, 0, 0);
  KeLeaveCriticalRegion();
}
