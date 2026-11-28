/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180070ED8
 * Callers:
 *     DeleteStateAtomValue @ 0x180070E50 (DeleteStateAtomValue.c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800164A4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800183B0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004287C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x180070F88 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 */

__int64 __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, char *a2)
{
  int v4; // ebx
  int Setting; // edi
  const char *v7; // rax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  v4 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v4 >= 0 )
  {
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, (const unsigned __int16 *)a2, &v10);
    if ( Setting < 0 )
    {
      v7 = "FindSetting %ws";
      v8 = 320LL;
    }
    else
    {
      if ( !v10 )
      {
        Setting = -2147020584;
        goto LABEL_6;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v10);
      if ( Setting >= 0 )
      {
        Setting = 0;
LABEL_6:
        RtlReleaseSRWLockExclusive(this + 3);
        return (unsigned int)Setting;
      }
      v7 = "DeleteSettingNode %ws";
      v8 = 323LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting,
      (__int64)v7,
      a2);
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x13C,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v4,
    (__int64)"ValidateSettingNameInAtom %ws",
    a2);
  return (unsigned int)v4;
}
