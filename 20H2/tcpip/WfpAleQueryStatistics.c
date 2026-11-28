/*
 * XREFs of WfpAleQueryStatistics @ 0x1C0141860
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C0087890 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C02094D8;
  a1[5] = dword_1C02094D4;
  a1[6] = dword_1C02094F0;
  a1[7] = dword_1C02094EC;
  a1[12] = dword_1C02094E4 + dword_1C02094DC;
  a1[13] = dword_1C02094E0 + dword_1C02094E8;
  a1[8] = dword_1C02094FC;
  a1[9] = dword_1C02094F8;
  a1[10] = dword_1C0209514;
  a1[11] = dword_1C0209510;
  a1[14] = dword_1C0209508 + dword_1C0209500;
  a1[15] = dword_1C020950C + dword_1C0209504;
  v1 = a1 + 16;
  *v1 = unk_1C0209518;
  v1[1] = *((_OWORD *)&unk_1C0209518 + 1);
  v1[2] = *((_OWORD *)&unk_1C0209518 + 2);
  v1[3] = *((_OWORD *)&unk_1C0209518 + 3);
  v1[4] = *((_OWORD *)&unk_1C0209518 + 4);
  v1[5] = *((_OWORD *)&unk_1C0209518 + 5);
  v1[6] = *((_OWORD *)&unk_1C0209518 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C0209518 + 7);
  *v1 = *((_OWORD *)&unk_1C0209518 + 8);
  v1[1] = *((_OWORD *)&unk_1C0209518 + 9);
  v1[2] = *((_OWORD *)&unk_1C0209518 + 10);
  v1[3] = *((_OWORD *)&unk_1C0209518 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C0209518 + 12);
  return result;
}
