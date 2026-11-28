/*
 * XREFs of WfpAleQueryStatistics @ 0x1C016AF9C
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009A180 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C0207A38;
  a1[5] = dword_1C0207A34;
  a1[6] = dword_1C0207A50;
  a1[7] = dword_1C0207A4C;
  a1[12] = dword_1C0207A44 + dword_1C0207A3C;
  a1[13] = dword_1C0207A40 + dword_1C0207A48;
  a1[8] = dword_1C0207A5C;
  a1[9] = dword_1C0207A58;
  a1[10] = dword_1C0207A74;
  a1[11] = dword_1C0207A70;
  a1[14] = dword_1C0207A68 + dword_1C0207A60;
  a1[15] = dword_1C0207A6C + dword_1C0207A64;
  v1 = a1 + 16;
  *v1 = unk_1C0207A78;
  v1[1] = *((_OWORD *)&unk_1C0207A78 + 1);
  v1[2] = *((_OWORD *)&unk_1C0207A78 + 2);
  v1[3] = *((_OWORD *)&unk_1C0207A78 + 3);
  v1[4] = *((_OWORD *)&unk_1C0207A78 + 4);
  v1[5] = *((_OWORD *)&unk_1C0207A78 + 5);
  v1[6] = *((_OWORD *)&unk_1C0207A78 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&unk_1C0207A78 + 7);
  *v1 = *((_OWORD *)&unk_1C0207A78 + 8);
  v1[1] = *((_OWORD *)&unk_1C0207A78 + 9);
  v1[2] = *((_OWORD *)&unk_1C0207A78 + 10);
  v1[3] = *((_OWORD *)&unk_1C0207A78 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&unk_1C0207A78 + 12);
  return result;
}
