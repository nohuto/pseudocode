/*
 * XREFs of wil::details::lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___::_lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___ @ 0x180019F64
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x1800B5828 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___::_lambda_call__lambda_9e65c22f4f6a535902abcfae20f0495d___(
        __int64 a1)
{
  int PolicyData; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    if ( **(_QWORD **)a1 )
    {
      PolicyData = PolicyManager_FreeGetPolicyData();
      if ( PolicyData < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          170LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)PolicyData);
    }
  }
}
