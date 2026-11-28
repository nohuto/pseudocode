/*
 * XREFs of WfpAleQueryStatistics @ 0x1C016C9E4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00920C0 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C020B908;
  a1[5] = dword_1C020B904;
  a1[6] = dword_1C020B920;
  a1[7] = dword_1C020B91C;
  a1[12] = dword_1C020B914 + dword_1C020B90C;
  a1[13] = dword_1C020B910 + dword_1C020B918;
  a1[8] = dword_1C020B92C;
  a1[9] = dword_1C020B928;
  a1[10] = dword_1C020B944;
  a1[11] = dword_1C020B940;
  a1[14] = dword_1C020B938 + dword_1C020B930;
  a1[15] = dword_1C020B93C + dword_1C020B934;
  v1 = a1 + 16;
  *v1 = unk_1C020B948;
  v1[1] = *((_OWORD *)&unk_1C020B948 + 1);
  v1[2] = *((_OWORD *)&unk_1C020B948 + 2);
  v1[3] = *((_OWORD *)&unk_1C020B948 + 3);
  v1[4] = *((_OWORD *)&unk_1C020B948 + 4);
  v1[5] = *((_OWORD *)&unk_1C020B948 + 5);
  v1[6] = *((_OWORD *)&unk_1C020B948 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C020B948 + 7);
  *v1 = *((_OWORD *)&unk_1C020B948 + 8);
  v1[1] = *((_OWORD *)&unk_1C020B948 + 9);
  v1[2] = *((_OWORD *)&unk_1C020B948 + 10);
  v1[3] = *((_OWORD *)&unk_1C020B948 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C020B948 + 12);
  return result;
}
