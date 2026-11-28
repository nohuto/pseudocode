/*
 * XREFs of wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___ @ 0x180052538
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800542C4 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger_::_1_::dtor$0 @ 0x1800548B3 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTrigger_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___::_ScopeExitFn__lambda_42a481d956053159631cbc99a61ba90c___(
        __int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rbx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD **)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( !*result )
    {
      v2 = (__int64)*(&xmmword_180345040 + 1);
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      result = (_QWORD *)UnbiasedTime;
      *(_QWORD *)(v2 + 232) = UnbiasedTime;
    }
  }
  return result;
}
