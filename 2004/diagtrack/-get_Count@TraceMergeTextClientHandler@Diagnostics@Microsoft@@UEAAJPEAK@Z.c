/*
 * XREFs of ?get_Count@TraceMergeTextClientHandler@Diagnostics@Microsoft@@UEAAJPEAK@Z @ 0x18021BF30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::get_Count(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this,
        unsigned int *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
