/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x180019A28
 * Callers:
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180015F64 (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180016388 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180016470 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180018934 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180077AC8 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180077D24 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000FCD4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801042C0 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingNameInAtom(char *a1)
{
  __int64 v1; // rdx
  char *v3; // rax
  __int64 v4; // rcx
  unsigned __int64 v5; // r10
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = 0LL;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*(_WORD *)a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL);
    return 2147942561LL;
  }
  v3 = a1;
  v4 = 0x7FFFFFFFLL;
  do
  {
    if ( !*(_WORD *)v3 )
      break;
    v3 += 2;
    --v4;
  }
  while ( v4 );
  v5 = (0x7FFFFFFF - v4) & -(__int64)(v4 != 0);
  if ( !v4 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0xDA,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
             (const char *)0xC000000DLL,
             (int)"RtlStringCchLengthW %ws",
             a1);
  if ( v5 <= 0xFF )
  {
    if ( !v5 )
      return 0LL;
    while ( *(_WORD *)&a1[2 * v1] != 92 )
    {
      if ( ++v1 >= v5 )
        return 0LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (int)"Name %ws i %u",
      a1,
      v1);
    return 2147942561LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0xDE,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)0x80073DC9LL,
    (int)"Name %ws len %u",
    a1,
    v4 != 0 ? 0x7FFFFFFF - v4 : 0);
  return 2147958217LL;
}
