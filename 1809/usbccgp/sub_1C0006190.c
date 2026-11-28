/*
 * XREFs of sub_1C0006190 @ 0x1C0006190
 * Callers:
 *     sub_1C00211C0 @ 0x1C00211C0 (sub_1C00211C0.c)
 * Callees:
 *     sub_1C00062D0 @ 0x1C00062D0 (sub_1C00062D0.c)
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

void __fastcall sub_1C0006190(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  int v4; // eax
  int v5; // edx
  int v6; // eax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 1344);
  if ( !v2 )
    return;
  v3 = *(_DWORD *)(v2 + 216);
  if ( v3 < 0x602 )
  {
    if ( v3 < 0x600 )
      return;
LABEL_13:
    if ( (int)sub_1C00062D0(v2, &unk_1C0015938, 0LL, 0LL, 0LL) >= 0 )
      return;
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 1360) = 1;
  v4 = sub_1C00062D0(v2, &unk_1C0015948, 0LL, 0LL, 0LL);
  if ( v4 < 0 )
  {
    LOBYTE(v5) = 4;
    sub_1C00066F0(*(_QWORD *)(a1 + 1368), v5, 1, 77, (__int64)&unk_1C00152A8, v4);
  }
  else
  {
    *(_BYTE *)(a1 + 1362) = 1;
  }
  if ( (int)sub_1C00062D0(*(_QWORD *)(a1 + 1344), &unk_1C0015968, 0LL, 0LL, 0LL) >= 0 )
    *(_BYTE *)(a1 + 1364) = 1;
  v6 = sub_1C00062D0(*(_QWORD *)(a1 + 1344), &unk_1C0015908, 0LL, 0LL, 0LL);
  v2 = *(_QWORD *)(a1 + 1344);
  if ( v6 < 0 )
    goto LABEL_13;
  if ( (int)sub_1C00062D0(v2, &unk_1C00158F8, 2LL, &v7, &v8) < 0 || !v7 )
LABEL_14:
    *(_BYTE *)(a1 + 1363) = 1;
}
