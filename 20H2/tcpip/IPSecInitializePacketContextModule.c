/*
 * XREFs of IPSecInitializePacketContextModule @ 0x1C024B120
 * Callers:
 *     IPSecInitAllModules @ 0x1C023D220 (IPSecInitAllModules.c)
 * Callees:
 *     WfpCreatePerProcessorLookasideList @ 0x1C0125288 (WfpCreatePerProcessorLookasideList.c)
 *     WfpReportErrorIPSec @ 0x1C014CAFC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInitializePacketContextModule(_DWORD *a1)
{
  __int64 PerProcessorLookasideList; // rbx

  PerProcessorLookasideList = 0LL;
  if ( !*a1 )
  {
    *a1 = 1;
    qword_1C020CA00 = 0LL;
    qword_1C020CA08 = 0LL;
    qword_1C020CA10 = 0LL;
    qword_1C020CA18 = 0LL;
    PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                  0,
                                  0,
                                  0,
                                  0x208uLL,
                                  0x6F727449u,
                                  1024,
                                  (__int64 *)&qword_1C020CA00);
    if ( PerProcessorLookasideList
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x1D8uLL,
                                        0x69727449u,
                                        1024,
                                        (__int64 *)&qword_1C020CA08)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x270uLL,
                                        0x6F757449u,
                                        1024,
                                        (__int64 *)&qword_1C020CA10)) != 0
      || (PerProcessorLookasideList = WfpCreatePerProcessorLookasideList(
                                        0,
                                        0,
                                        0,
                                        0x238uLL,
                                        0x69757449u,
                                        1024,
                                        (__int64 *)&qword_1C020CA18)) != 0 )
    {
      WfpReportErrorIPSec(PerProcessorLookasideList, "IPSecInitializePacketContextModule");
    }
  }
  return PerProcessorLookasideList;
}
