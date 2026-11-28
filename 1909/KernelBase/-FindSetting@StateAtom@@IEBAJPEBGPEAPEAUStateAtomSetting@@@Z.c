/*
 * XREFs of ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180027CCC
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002603C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z @ 0x180026FAC (-GetSettingInfo@StateAtom@@QEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@@Z.c)
 *     ?ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z @ 0x180027370 (-ReadSetting@StateAtom@@IEBAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAIPEAPEBX@Z.c)
 *     ?DeleteSetting@StateAtom@@QEAAJPEBG@Z @ 0x180078A10 (-DeleteSetting@StateAtom@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002836C (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 */

__int64 __fastcall StateAtom::FindSetting(StateAtom *this, const unsigned __int16 *a2, struct StateAtomSetting **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // r9d
  unsigned int v10; // ecx
  const unsigned __int16 *v11; // rdx
  struct StateAtomSetting *v12; // rax
  int v13; // r10d
  int v14; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = SettingValidator::ValidateSettingNameInAtom(a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = *((_DWORD *)this + 1);
    v10 = 0;
    *a3 = 0LL;
    if ( v9 )
    {
      while ( 1 )
      {
        v11 = a2;
        v12 = (struct StateAtomSetting *)(*((_QWORD *)this + 2) + v10);
        do
        {
          v13 = *(const unsigned __int16 *)((char *)v11
                                          + (struct StateAtomSetting *)((char *)v12 + 12)
                                          - (struct StateAtomSetting *)a2);
          v14 = *v11 - v13;
          if ( v14 )
            break;
          ++v11;
        }
        while ( v13 );
        if ( !v14 )
          break;
        v10 += (*(_DWORD *)v12 + 7) & 0xFFFFFFF8;
        if ( v10 >= v9 )
          return 0LL;
      }
      *a3 = v12;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x181,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
