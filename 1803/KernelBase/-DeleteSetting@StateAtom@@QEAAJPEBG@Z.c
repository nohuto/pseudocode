/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x18002C0E8
 * Callers:
 *     DeleteStateAtomValue @ 0x18006ABB0 (DeleteStateAtomValue.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18002BCC4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18002BD5C (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002C440 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int Setting; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateAtomSetting *v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = SettingValidator::ValidateSettingNameInAtom(a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v12);
    v7 = Setting;
    if ( Setting < 0 )
    {
      v9 = 301LL;
    }
    else
    {
      if ( !v12 )
      {
        v7 = -2147020584;
        v9 = 302LL;
        v10 = 2147946712LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)v10);
        goto LABEL_6;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v12);
      v7 = Setting;
      if ( Setting >= 0 )
      {
        v7 = 0;
LABEL_6:
        RtlReleaseSRWLockExclusive(this + 3);
        return v7;
      }
      v9 = 304LL;
    }
    v10 = (unsigned int)Setting;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x129,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
