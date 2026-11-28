/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002BF2C
 * Callers:
 *     _lambda_9c2a5282c82e315e9e0ce24f228e7699_::operator() @ 0x180064AC4 (_lambda_9c2a5282c82e315e9e0ce24f228e7699_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028804 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18002BA40 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002BC3C (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18002BCC4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18002BD5C (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002C440 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18002C4BC (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        void *Src)
{
  size_t v6; // r14
  int v9; // ebx
  unsigned __int64 v10; // rax
  unsigned int v11; // r13d
  unsigned int v12; // ebp
  int Setting; // eax
  unsigned int v14; // edi
  struct StateAtomSetting *v15; // rdx
  int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rdx
  struct StateAtomSetting *v21[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a4;
  v9 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v9 < 0 )
  {
    v19 = 218LL;
  }
  else if ( (unsigned int)v6 > 0x2000 )
  {
    v9 = -2147009080;
    v19 = 220LL;
  }
  else
  {
    if ( (int)SettingsTypeSystem::ValidateType(a3) >= 0 )
    {
      v21[0] = 0LL;
      v10 = -1LL;
      do
        ++v10;
      while ( a2[v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        v14 = -2147024362;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL);
        return v14;
      }
      v11 = v10;
      v12 = (v6 + 21 + 2 * v10) & 0xFFFFFFF8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      Setting = StateAtom::FindSetting((StateAtom *)a1, a2, v21);
      v14 = Setting;
      if ( Setting < 0 )
      {
        v20 = 239LL;
        goto LABEL_32;
      }
      v15 = v21[0];
      if ( v21[0] )
      {
        if ( (_DWORD)v6 + 14 + 2 * v11 == *(_DWORD *)v21[0] )
        {
          v17 = *((_DWORD *)v21[0] + 2);
          *((_DWORD *)v21[0] + 1) = a3;
          memcpy_0((char *)v15 + 2 * (unsigned int)(v17 + 1) + 12, Src, v6);
          goto LABEL_11;
        }
        v18 = (*(_DWORD *)v21[0] + 7) & 0xFFFFFFF8;
        if ( v12 > *(_DWORD *)a1 + v18 - *(_DWORD *)(a1 + 4) )
        {
          Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v12 - v18);
          v14 = Setting;
          if ( Setting < 0 )
          {
            v20 = 253LL;
            goto LABEL_32;
          }
          Setting = StateAtom::FindSetting((StateAtom *)a1, a2, v21);
          v14 = Setting;
          if ( Setting < 0 )
          {
            v20 = 255LL;
            goto LABEL_32;
          }
          v15 = v21[0];
        }
        Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v15);
        v14 = Setting;
        if ( Setting < 0 )
        {
          v20 = 258LL;
          goto LABEL_32;
        }
      }
      else
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v12);
        v14 = Setting;
        if ( Setting < 0 )
        {
          v20 = 262LL;
          goto LABEL_32;
        }
      }
      Setting = StateAtom::AppendSetting(a1, v11, a2, a3, v6, Src);
      v14 = Setting;
      if ( Setting >= 0 )
      {
LABEL_11:
        v14 = 0;
LABEL_12:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
        return v14;
      }
      v20 = 265LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Setting);
      goto LABEL_12;
    }
    v9 = -2147024809;
    v19 = 221LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
