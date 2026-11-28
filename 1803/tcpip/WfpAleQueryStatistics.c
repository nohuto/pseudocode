/*
 * XREFs of WfpAleQueryStatistics @ 0x1C0138800
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C008C490 (KfdDispatchDevCtl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleQueryStatistics(_DWORD *a1)
{
  _OWORD *v1; // rcx
  __int64 result; // rax

  a1[4] = dword_1C01EA418;
  a1[5] = dword_1C01EA414;
  a1[6] = dword_1C01EA430;
  a1[7] = dword_1C01EA42C;
  a1[12] = dword_1C01EA424 + dword_1C01EA41C;
  a1[13] = dword_1C01EA420 + dword_1C01EA428;
  a1[8] = dword_1C01EA43C;
  a1[9] = dword_1C01EA438;
  a1[10] = dword_1C01EA454;
  a1[11] = dword_1C01EA450;
  a1[14] = dword_1C01EA448 + dword_1C01EA440;
  a1[15] = dword_1C01EA44C + dword_1C01EA444;
  v1 = a1 + 16;
  *v1 = *(_OWORD *)&qword_1C01EA458;
  v1[1] = *((_OWORD *)&qword_1C01EA458 + 1);
  v1[2] = *((_OWORD *)&qword_1C01EA458 + 2);
  v1[3] = *((_OWORD *)&qword_1C01EA458 + 3);
  v1[4] = *((_OWORD *)&qword_1C01EA458 + 4);
  v1[5] = *((_OWORD *)&qword_1C01EA458 + 5);
  v1[6] = *((_OWORD *)&qword_1C01EA458 + 6);
  v1 += 8;
  *(v1 - 1) = *((_OWORD *)&qword_1C01EA458 + 7);
  *v1 = *((_OWORD *)&qword_1C01EA458 + 8);
  v1[1] = *((_OWORD *)&qword_1C01EA458 + 9);
  v1[2] = *((_OWORD *)&qword_1C01EA458 + 10);
  v1[3] = *((_OWORD *)&qword_1C01EA458 + 11);
  result = 0LL;
  v1[4] = *((_OWORD *)&qword_1C01EA458 + 12);
  return result;
}
