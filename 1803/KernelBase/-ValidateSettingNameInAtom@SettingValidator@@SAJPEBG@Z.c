/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002C440
 * Callers:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18002BCC4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002BDBC (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002BF2C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x18002C0E8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18002C178 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingNameInAtom(const unsigned __int16 *a1)
{
  const unsigned __int16 *v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( *a1 )
    {
      v2 = a1;
      v3 = 0x7FFFFFFFLL;
      while ( *v2 )
      {
        ++v2;
        if ( !--v3 )
          return wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0xCB,
                   (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                   (const char *)0xC000000DLL);
      }
      v4 = 0x7FFFFFFF - v3;
      if ( (unsigned __int64)(0x7FFFFFFF - v3) > 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xCE,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
          (const char *)0x80073DC9LL);
        return 2147958217LL;
      }
      else
      {
        v5 = 0LL;
        if ( v4 )
        {
          while ( a1[v5] != 92 )
          {
            if ( ++v5 >= v4 )
              return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xD2,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            (const char *)0x800700A1LL);
          return 2147942561LL;
        }
        else
        {
          return 0LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC9,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        (const char *)0x800700A1LL);
      return 2147942561LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
