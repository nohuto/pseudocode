/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x18002F614
 * Callers:
 *     QueryStateAtomValueInfo @ 0x18002F570 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18002FFF8 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800300A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int Setting; // eax
  unsigned int v9; // edi
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateAtomSetting *v15; // [rsp+48h] [rbp+20h] BYREF

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    RtlAcquireSRWLockShared(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v15);
    v9 = Setting;
    if ( Setting < 0 )
    {
      v12 = (unsigned int)Setting;
      v11 = 364LL;
    }
    else
    {
      if ( v15 )
      {
        v9 = 0;
        *(_DWORD *)a3 = *((_DWORD *)v15 + 1);
LABEL_5:
        RtlReleaseSRWLockShared(this + 3);
        return v9;
      }
      v9 = -2147020584;
      v11 = 365LL;
      v12 = 2147946712LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v12,
      v13);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x166,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v6,
    v13);
  return v7;
}
