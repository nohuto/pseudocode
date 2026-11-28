/*
 * XREFs of wil::details::lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___::_lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___ @ 0x18001E588
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800DA39C (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ExtractReport_::_1_::dtor$1 @ 0x1800DA549 (_Microsoft--Diagnostics--UtcApiManager--ExtractReport_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003F488 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___::_lambda_call__lambda_d1fbd3ec6682e27cf83647e6a1964763___(
        __int64 a1)
{
  _QWORD *v1; // rax
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( (unsigned __int64)(*v1 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL && !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x10D1,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
      JUMPOUT(0x18001E5CALL);
    }
  }
}
