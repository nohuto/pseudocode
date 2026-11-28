/*
 * XREFs of IPSecInitializePacketContextModule @ 0x1C02395FC
 * Callers:
 *     IPSecInitAllModules @ 0x1C02391C4 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C00A4AC0 (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C017632C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_1C020B218 = 0LL;
    qword_1C020B220 = 0LL;
    qword_1C020B228 = 0LL;
    qword_1C020B230 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  0x208uLL,
                                  0x6F727449u,
                                  1024,
                                  (__int64 *)&qword_1C020B218);
    if ( PerProcessorLookasideList
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x1D8uLL,
                                        0x69727449u,
                                        1024,
                                        (__int64 *)&qword_1C020B220)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x270uLL,
                                        0x6F757449u,
                                        1024,
                                        (__int64 *)&qword_1C020B228)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x238uLL,
                                        0x69757449u,
                                        1024,
                                        (__int64 *)&qword_1C020B230)) != 0 )
    {
      WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule");
    }
  }
  return PerProcessorLookasideList;
}
