/*
 * XREFs of ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180078A10
 * Callers:
 *     _lambda_40b13892c87eb122b71a7c3982472cea_::operator() @ 0x18008DAF4 (_lambda_40b13892c87eb122b71a7c3982472cea_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180027CCC (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002836C (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18008505C (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x1800DAA88 (--1AutoRtlWriterLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::DeleteSetting(_RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int Setting; // eax
  __int64 v7; // rdx
  __int64 v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct StateAtomSetting *v11; // [rsp+40h] [rbp+18h] BYREF
  _RTL_SRWLOCK *v12; // [rsp+48h] [rbp+20h] BYREF

  v11 = 0LL;
  v4 = SettingValidator::ValidateSettingNameInAtom(a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v12 = this + 3;
    RtlAcquireSRWLockExclusive(this + 3);
    Setting = StateAtom::FindSetting((StateAtom *)this, a2, &v11);
    v5 = Setting;
    if ( Setting >= 0 )
    {
      if ( !v11 )
      {
        v5 = -2147020584;
        v7 = 302LL;
        v8 = 2147946712LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v7,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)v8);
LABEL_12:
        Common::AutoRtlWriterLock::~AutoRtlWriterLock((Common::AutoRtlWriterLock *)&v12);
        return v5;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)this, v11);
      v5 = Setting;
      if ( Setting >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v7 = 304LL;
    }
    else
    {
      v7 = 301LL;
    }
    v8 = (unsigned int)Setting;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x129,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
