/*
 * XREFs of wil::details::ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___::_ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___ @ 0x18001F3FC
 * Callers:
 *     ?ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z @ 0x1800E0598 (-ExtractReport@UtcApiManager@Diagnostics@Microsoft@@QEAAJKPEB_W0@Z.c)
 *     _Microsoft::Diagnostics::UtcApiManager::ExtractReport_::_1_::dtor$1 @ 0x1800E072E (_Microsoft--Diagnostics--UtcApiManager--ExtractReport_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___::_ScopeExitFn__lambda_547b49469e7fc69bfd9f198f60800f16___(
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
        (void *)0xF3C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        v2);
      JUMPOUT(0x18001F43ELL);
    }
  }
}
