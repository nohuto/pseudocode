/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x1800130F4
 * Callers:
 *     QueryStateAtomValueInfo @ 0x180013030 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800163B4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800182C0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3)
{
  int v6; // ebx
  _RTL_SRWLOCK *v7; // rbx
  int Setting; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v11; // [rsp+50h] [rbp+18h] BYREF

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x17B,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6,
      (int)"ValidateSettingNameInAtom %ws",
      (const char *)a2);
    return (unsigned int)v6;
  }
  else
  {
    v11 = 0LL;
    v7 = this + 3;
    RtlAcquireSRWLockShared(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v11);
    if ( Setting < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x181,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Setting,
        (int)"FindSetting %ws",
        (const char *)a2);
    }
    else if ( v11 )
    {
      Setting = 0;
      *(_DWORD *)a3 = *((_DWORD *)v11 + 1);
    }
    else
    {
      Setting = -2147020584;
    }
    RtlReleaseSRWLockShared(v7);
    return (unsigned int)Setting;
  }
}
