/*
 * XREFs of ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002836C
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002603C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180026FAC (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180027370 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180027CCC (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180028584 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180078A10 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800283E0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800DA7A4 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SettingValidator::ValidateSettingNameInAtom(const unsigned __int16 *a1)
{
  int v2; // eax
  __int64 v3; // r11
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  if ( !a1 )
  {
    v5 = -2147024809;
    v6 = 199LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)v5);
    return v5;
  }
  if ( !*a1 )
  {
    v5 = -2147024735;
    v6 = 201LL;
    goto LABEL_11;
  }
  v2 = RtlStringCchLengthW(a1, 0x7FFFFFFFuLL, &v9);
  if ( v2 >= 0 )
  {
    if ( v9 > 0xFF )
    {
      v5 = -2147009079;
      v6 = 206LL;
    }
    else
    {
      if ( !v9 )
        return 0LL;
      while ( a1[v3] != 92 )
      {
        if ( ++v3 >= v9 )
          return 0LL;
      }
      v5 = -2147024735;
      v6 = 210LL;
    }
    goto LABEL_11;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0xCB,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
           (const char *)(unsigned int)v2,
           v7);
}
