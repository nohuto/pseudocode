/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18006AA90
 * Callers:
 *     _lambda_b016f156097499cf06449bf0fa5513f3_::operator() @ 0x18006A9EC (_lambda_b016f156097499cf06449bf0fa5513f3_--operator().c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x18002FFF8 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800300A0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180030E20 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180045874 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18006A8EC (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18006AC04 (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18006AC9C (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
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
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned __int64 v12; // rax
  unsigned int v13; // r13d
  unsigned int v14; // ebp
  int Setting; // eax
  unsigned int v16; // edi
  struct StateAtomSetting *v17; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // ecx
  unsigned int v23; // [rsp+20h] [rbp-48h]
  struct StateAtomSetting *v24[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a4;
  v9 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v9 < 0 )
  {
    v20 = 218LL;
  }
  else if ( (unsigned int)v6 > 0x2000 )
  {
    v9 = -2147009080;
    v20 = 220LL;
  }
  else
  {
    if ( (int)SettingsTypeSystem::ValidateType(a3, v6, v10, v11, v23) >= 0 )
    {
      v24[0] = 0LL;
      v12 = -1LL;
      do
        ++v12;
      while ( a2[v12] );
      if ( v12 > 0xFFFFFFFF )
      {
        v16 = -2147024362;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          v12 > 0xFFFFFFFF ? (const char *)0x80070216LL : 0);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE7,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL);
        return v16;
      }
      v13 = v12;
      v14 = (v6 + 21 + 2 * v12) & 0xFFFFFFF8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      Setting = StateAtom::FindSetting((StateAtom *)a1, a2, v24);
      v16 = Setting;
      if ( Setting < 0 )
      {
        v21 = 239LL;
      }
      else
      {
        v17 = v24[0];
        if ( v24[0] )
        {
          if ( (_DWORD)v6 + 14 + 2 * v13 == *(_DWORD *)v24[0] )
          {
            v19 = *((_DWORD *)v24[0] + 2);
            *((_DWORD *)v24[0] + 1) = a3;
            memcpy_0((char *)v17 + 2 * (unsigned int)(v19 + 1) + 12, Src, v6);
            goto LABEL_11;
          }
          v22 = (*(_DWORD *)v24[0] + 7) & 0xFFFFFFF8;
          if ( v14 > *(_DWORD *)a1 + v22 - *(_DWORD *)(a1 + 4) )
          {
            Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v14 - v22);
            v16 = Setting;
            if ( Setting < 0 )
            {
              v21 = 253LL;
              goto LABEL_32;
            }
            Setting = StateAtom::FindSetting((StateAtom *)a1, a2, v24);
            v16 = Setting;
            if ( Setting < 0 )
            {
              v21 = 255LL;
              goto LABEL_32;
            }
            v17 = v24[0];
          }
          Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v17);
          v16 = Setting;
          if ( Setting < 0 )
          {
            v21 = 258LL;
            goto LABEL_32;
          }
        }
        else
        {
          Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v14);
          v16 = Setting;
          if ( Setting < 0 )
          {
            v21 = 262LL;
            goto LABEL_32;
          }
        }
        Setting = StateAtom::AppendSetting(a1, v13, a2, a3, v6, Src);
        v16 = Setting;
        if ( Setting >= 0 )
        {
LABEL_11:
          v16 = 0;
LABEL_12:
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
          return v16;
        }
        v21 = 265LL;
      }
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Setting);
      goto LABEL_12;
    }
    v9 = -2147024809;
    v20 = 221LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
