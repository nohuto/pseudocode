/*
 * XREFs of sub_1C0017EBC @ 0x1C0017EBC
 * Callers:
 *     sub_1C00197A0 @ 0x1C00197A0 (sub_1C00197A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C0017EBC(__int64 a1, _IRP *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax

  *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  v2 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v2 - 72) = *(_OWORD *)v2;
  *(_OWORD *)(v2 - 56) = *(_OWORD *)(v2 + 16);
  *(_OWORD *)(v2 - 40) = *(_OWORD *)(v2 + 32);
  *(_QWORD *)(v2 - 24) = *(_QWORD *)(v2 + 48);
  *(_BYTE *)(v2 - 69) = 0;
  v3 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v3 - 16) = sub_1C00180B0;
  *(_QWORD *)(v3 - 8) = a1;
  *(_BYTE *)(v3 - 69) = -32;
  IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 272), a2);
  return 259LL;
}
