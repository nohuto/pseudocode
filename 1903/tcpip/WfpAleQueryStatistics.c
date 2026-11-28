/*
 * XREFs of WfpAleQueryStatistics @ 0x1C016CFF4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00909F0 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C020B8C8;
  a1[5] = dword_1C020B8C4;
  a1[6] = dword_1C020B8E0;
  a1[7] = dword_1C020B8DC;
  a1[12] = dword_1C020B8D4 + dword_1C020B8CC;
  a1[13] = dword_1C020B8D0 + dword_1C020B8D8;
  a1[8] = dword_1C020B8EC;
  a1[9] = dword_1C020B8E8;
  a1[10] = dword_1C020B904;
  a1[11] = dword_1C020B900;
  a1[14] = dword_1C020B8F8 + dword_1C020B8F0;
  a1[15] = dword_1C020B8FC + dword_1C020B8F4;
  v1 = a1 + 16;
  *v1 = unk_1C020B908;
  v1[1] = *((_OWORD *)&unk_1C020B908 + 1);
  v1[2] = *((_OWORD *)&unk_1C020B908 + 2);
  v1[3] = *((_OWORD *)&unk_1C020B908 + 3);
  v1[4] = *((_OWORD *)&unk_1C020B908 + 4);
  v1[5] = *((_OWORD *)&unk_1C020B908 + 5);
  v1[6] = *((_OWORD *)&unk_1C020B908 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C020B908 + 7);
  *v1 = *((_OWORD *)&unk_1C020B908 + 8);
  v1[1] = *((_OWORD *)&unk_1C020B908 + 9);
  v1[2] = *((_OWORD *)&unk_1C020B908 + 10);
  v1[3] = *((_OWORD *)&unk_1C020B908 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C020B908 + 12);
  return result;
}
