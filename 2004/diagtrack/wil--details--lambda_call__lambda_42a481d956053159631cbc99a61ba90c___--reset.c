/*
 * XREFs of wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::reset @ 0x180123A38
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x1800447F0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger_::_1_::dtor$0 @ 0x1802AAD70 (_Microsoft--Diagnostics--AsimovEventSerializer--PersistTrigger_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall wil::details::lambda_call__lambda_42a481d956053159631cbc99a61ba90c___::reset(__int64 a1)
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
      v2 = (__int64)*(&xmmword_180382A60 + 1);
      UnbiasedTime = 0LL;
      QueryUnbiasedInterruptTime(&UnbiasedTime);
      result = 0x346DC5D63886594BLL * UnbiasedTime;
      *(_QWORD *)(v2 + 232) = UnbiasedTime / 0x2710;
    }
  }
  return result;
}
