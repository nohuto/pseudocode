/*
 * XREFs of IsICMPError @ 0x1C0152D08
 * Callers:
 *     ProcessIcmpErrorClassify @ 0x1C0153284 (ProcessIcmpErrorClassify.c)
 *     WfpGetConnectionContext @ 0x1C0154FCC (WfpGetConnectionContext.c)
 * Callees:
 *     RetrieveICMPInformation @ 0x1C0153888 (RetrieveICMPInformation.c)
 */

__int64 __fastcall IsICMPError(unsigned __int16 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 )
    NetioRetreatNetBufferList(a3, 8LL, 0LL);
  RetrieveICMPInformation(a1, a2, a3, a5, (__int64)&v10);
  if ( a4 )
    NetioAdvanceNetBufferList(a3, 8LL);
  return v10;
}
