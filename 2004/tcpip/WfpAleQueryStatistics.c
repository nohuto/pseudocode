/*
 * XREFs of WfpAleQueryStatistics @ 0x1C0140C24
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00806B0 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C0207468;
  a1[5] = dword_1C0207464;
  a1[6] = dword_1C0207480;
  a1[7] = dword_1C020747C;
  a1[12] = dword_1C0207474 + dword_1C020746C;
  a1[13] = dword_1C0207470 + dword_1C0207478;
  a1[8] = dword_1C020748C;
  a1[9] = dword_1C0207488;
  a1[10] = dword_1C02074A4;
  a1[11] = dword_1C02074A0;
  a1[14] = dword_1C0207498 + dword_1C0207490;
  a1[15] = dword_1C020749C + dword_1C0207494;
  v1 = a1 + 16;
  *v1 = unk_1C02074A8;
  v1[1] = *((_OWORD *)&unk_1C02074A8 + 1);
  v1[2] = *((_OWORD *)&unk_1C02074A8 + 2);
  v1[3] = *((_OWORD *)&unk_1C02074A8 + 3);
  v1[4] = *((_OWORD *)&unk_1C02074A8 + 4);
  v1[5] = *((_OWORD *)&unk_1C02074A8 + 5);
  v1[6] = *((_OWORD *)&unk_1C02074A8 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C02074A8 + 7);
  *v1 = *((_OWORD *)&unk_1C02074A8 + 8);
  v1[1] = *((_OWORD *)&unk_1C02074A8 + 9);
  v1[2] = *((_OWORD *)&unk_1C02074A8 + 10);
  v1[3] = *((_OWORD *)&unk_1C02074A8 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C02074A8 + 12);
  return result;
}
