/*
 * XREFs of wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::_lambda_call__lambda_42a481d956053159631cbc99a61ba90c___ @ 0x180042158
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger_::_1_::dtor$0 @ 0x1800450F8 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTrigger_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::_lambda_call__lambda_42a481d956053159631cbc99a61ba90c___(
        __int64 a1)
{
  ULONGLONG result; // rax
  __int64 v2; // rbx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 8) )
  {
    result = *(_QWORD *)a1;
    *(_BYTE *)(a1 + 8) = 0;
    if ( !*(_QWORD *)result )
    {
      v2 = xmmword_180381330;
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      result = 0x346DC5D63886594BLL * UnbiasedTime;
      *(_QWORD *)(v2 + 232) = UnbiasedTime / 0x2710;
    }
  }
  return result;
}
