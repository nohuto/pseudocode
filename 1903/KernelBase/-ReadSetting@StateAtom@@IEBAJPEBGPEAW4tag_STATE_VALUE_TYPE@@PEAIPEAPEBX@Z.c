/*
 * XREFs of ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180027190
 * Callers:
 *     ?ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800283A4 (-ReadSettingFromAtom@StateAtom@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180027AEC (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002818C (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::ReadSetting(
        StateAtom *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned int *a4,
        const void **a5)
{
  const void **v9; // rdi
  int Setting; // ebx
  struct StateAtomSetting *v11; // r8
  int v12; // edx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct StateAtomSetting *v16; // [rsp+50h] [rbp+18h] BYREF

  if ( !a3 )
  {
    v14 = 184LL;
LABEL_11:
    Setting = -2147024809;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Setting);
    return (unsigned int)Setting;
  }
  if ( !a4 )
  {
    v14 = 185LL;
    goto LABEL_11;
  }
  v9 = a5;
  if ( !a5 )
  {
    v14 = 186LL;
    goto LABEL_11;
  }
  Setting = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( Setting < 0 )
  {
    v14 = 188LL;
    goto LABEL_13;
  }
  v16 = 0LL;
  Setting = StateAtom::FindSetting(this, a2, &v16);
  if ( Setting < 0 )
  {
    v14 = 192LL;
    goto LABEL_13;
  }
  v11 = v16;
  if ( !v16 )
    return 2147946712LL;
  *(_DWORD *)a3 = *((_DWORD *)v16 + 1);
  v12 = *((_DWORD *)v11 + 2);
  *a4 = *(_DWORD *)v11 - 2 * v12 - 14;
  *v9 = (char *)v11 + 2 * (unsigned int)(v12 + 1) + 12;
  return 0LL;
}
