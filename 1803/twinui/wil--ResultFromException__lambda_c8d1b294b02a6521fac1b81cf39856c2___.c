/*
 * XREFs of wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___ @ 0x18009B214
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18009CBC0 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z @ 0x18009E02C (-push_back@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2___(__int64 a1)
{
  wil *v2; // rcx
  __int64 result; // rax

  try
  {
    std::vector<ShellExperienceListener>::push_back(*(_QWORD *)a1 + 216LL, *(_QWORD *)(a1 + 8));
    v2 = **(wil ***)(a1 + 16);
    *(_QWORD *)v2 = *(_QWORD *)(*(_QWORD *)a1 + 296LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
