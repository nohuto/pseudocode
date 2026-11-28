/*
 * XREFs of sub_1800D6FC0 @ 0x1800D6FC0
 * Callers:
 *     sub_1800D6DC0 @ 0x1800D6DC0 (sub_1800D6DC0.c)
 *     sub_1800D6E60 @ 0x1800D6E60 (sub_1800D6E60.c)
 *     sub_18012E120 @ 0x18012E120 (sub_18012E120.c)
 *     sub_18012E130 @ 0x18012E130 (sub_18012E130.c)
 *     sub_18012E140 @ 0x18012E140 (sub_18012E140.c)
 *     sub_18012E150 @ 0x18012E150 (sub_18012E150.c)
 *     sub_18012E160 @ 0x18012E160 (sub_18012E160.c)
 *     sub_18012E170 @ 0x18012E170 (sub_18012E170.c)
 *     sub_18012E180 @ 0x18012E180 (sub_18012E180.c)
 *     sub_18012E190 @ 0x18012E190 (sub_18012E190.c)
 *     sub_18012E1A0 @ 0x18012E1A0 (sub_18012E1A0.c)
 *     sub_18012E1B0 @ 0x18012E1B0 (sub_18012E1B0.c)
 *     sub_18012E1C0 @ 0x18012E1C0 (sub_18012E1C0.c)
 *     sub_18012E1D0 @ 0x18012E1D0 (sub_18012E1D0.c)
 *     sub_18012E1E0 @ 0x18012E1E0 (sub_18012E1E0.c)
 *     sub_18012E1F0 @ 0x18012E1F0 (sub_18012E1F0.c)
 *     sub_1801C8090 @ 0x1801C8090 (sub_1801C8090.c)
 *     sub_1801C8100 @ 0x1801C8100 (sub_1801C8100.c)
 *     sub_1801C8240 @ 0x1801C8240 (sub_1801C8240.c)
 *     SHELL32_CDBurn_GetLiveFSDiscInfo_0 @ 0x1801C8AD8 (SHELL32_CDBurn_GetLiveFSDiscInfo_0.c)
 *     SHELL32_CDBurn_GetTaskInfo_0 @ 0x1801C8CB4 (SHELL32_CDBurn_GetTaskInfo_0.c)
 *     sub_1801CAD10 @ 0x1801CAD10 (sub_1801CAD10.c)
 *     sub_1801CDC40 @ 0x1801CDC40 (sub_1801CDC40.c)
 *     sub_1801D0DD0 @ 0x1801D0DD0 (sub_1801D0DD0.c)
 *     sub_1801D148C @ 0x1801D148C (sub_1801D148C.c)
 *     sub_1801D58A0 @ 0x1801D58A0 (sub_1801D58A0.c)
 *     sub_1801D755C @ 0x1801D755C (sub_1801D755C.c)
 *     sub_1801D8F80 @ 0x1801D8F80 (sub_1801D8F80.c)
 *     sub_1801D91D0 @ 0x1801D91D0 (sub_1801D91D0.c)
 *     SHELL32_CDBurn_Erase @ 0x1802A98F0 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     sub_1800D7000 @ 0x1800D7000 (sub_1800D7000.c)
 */

__int64 __fastcall sub_1800D6FC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 32);
  if ( !v1 && a1 )
    sub_1800D7000((LPVOID)a1);
  return v1;
}
