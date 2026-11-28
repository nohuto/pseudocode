/*
 * XREFs of sub_1800D6EF4 @ 0x1800D6EF4
 * Callers:
 *     sub_1800D6DC0 @ 0x1800D6DC0 (sub_1800D6DC0.c)
 *     sub_1800D6E60 @ 0x1800D6E60 (sub_1800D6E60.c)
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801C8AD8 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801C8CB4 (SHELL32_CDBurn_GetTaskInfo_0.c)
 *     sub_1801CAD10 @ 0x1801CAD10 (sub_1801CAD10.c)
 *     SHELL32_CDBurn_Erase @ 0x1802A98F0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D6EF4(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805A2D18;
  *(_QWORD *)(a1 + 16) = off_1805A2CF8;
  *(_QWORD *)(a1 + 24) = off_1805A2CC8;
  *(_QWORD *)(a1 + 32) = off_1805A2CA0;
  *(_QWORD *)(a1 + 40) = off_1805A2C68;
  *(_QWORD *)(a1 + 48) = off_1805A2C20;
  *(_QWORD *)(a1 + 56) = off_1805A2BF0;
  *(_QWORD *)(a1 + 64) = off_1805A2BC8;
  *(_QWORD *)(a1 + 72) = off_1805A2B90;
  *(_QWORD *)(a1 + 80) = off_1805A2B58;
  *(_QWORD *)(a1 + 88) = off_1805A2B20;
  *(_QWORD *)(a1 + 96) = off_1805A2AF0;
  *(_QWORD *)(a1 + 104) = off_1805A2AD0;
  *(_QWORD *)(a1 + 112) = off_1805A2AB0;
  *(_QWORD *)(a1 + 120) = off_1805A2A80;
  result = a1;
  *(_DWORD *)(a1 + 128) = 1;
  return result;
}
