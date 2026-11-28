/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18002C854
 * Callers:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002C620 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002CB7C (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18002D244 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_6653e6f7f92ce97e457d03848f222051_::operator() @ 0x18002C8B8 (_lambda_6653e6f7f92ce97e457d03848f222051_--operator().c)
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(
        int a1,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  _QWORD v7[4]; // [rsp+20h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v9; // [rsp+60h] [rbp+20h] BYREF
  const unsigned __int16 *v10; // [rsp+68h] [rbp+28h] BYREF
  unsigned int *v11; // [rsp+70h] [rbp+30h] BYREF

  v11 = a3;
  v10 = a2;
  v9 = 0;
  v7[0] = &v11;
  v7[1] = &v10;
  v7[2] = &v9;
  v4 = lambda_6653e6f7f92ce97e457d03848f222051_::operator()(v7);
  v5 = v4;
  if ( (unsigned int)(a1 + v9) > 0x20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x55,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL);
    return 2147942561LL;
  }
  else if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    *v11 = a1 + v9;
    return 0LL;
  }
}
