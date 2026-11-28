/*
 * XREFs of ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180026FAC
 * Callers:
 *     QueryStateAtomValueInfo @ 0x18000A760 (QueryStateAtomValueInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180027CCC (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002836C (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x1800DC1DC (--1AutoRtlReaderLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::GetSettingInfo(
        _RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int Setting; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v14; // [rsp+58h] [rbp+20h] BYREF

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    *(_QWORD *)v12 = this + 3;
    RtlAcquireSRWLockShared(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v14);
    v7 = Setting;
    if ( Setting >= 0 )
    {
      if ( v14 )
      {
        v7 = 0;
        *(_DWORD *)a3 = *((_DWORD *)v14 + 1);
        goto LABEL_9;
      }
      v7 = -2147020584;
      v10 = 365LL;
      v9 = 2147946712LL;
    }
    else
    {
      v9 = (unsigned int)Setting;
      v10 = 364LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v9);
LABEL_9:
    Common::AutoRtlReaderLock::~AutoRtlReaderLock((Common::AutoRtlReaderLock *)v12);
    return v7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x166,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
