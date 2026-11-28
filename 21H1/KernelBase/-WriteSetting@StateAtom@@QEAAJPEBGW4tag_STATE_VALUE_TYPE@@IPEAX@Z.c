/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180070B74
 * Callers:
 *     _lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_::operator() @ 0x180070ACC (_lambda_1ce9354cf961d6a5dd0d8c7a6b43b136_--operator().c)
 * Callees:
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x1800163B4 (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001650C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x1800182C0 (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18004246C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180044A58 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800709C8 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z @ 0x180070CEC (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEBX@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180070D84 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::WriteSetting(__int64 a1, const char *a2, unsigned int a3, unsigned int a4, void *Src)
{
  size_t v6; // rsi
  int v9; // ebx
  unsigned __int64 v10; // r15
  unsigned int v11; // r12d
  int Setting; // edi
  struct StateAtomSetting *v13; // rdx
  int v15; // eax
  unsigned int v16; // ecx
  const char *v17; // rax
  __int64 v18; // rdx
  int v19; // [rsp+40h] [rbp-48h]
  struct StateAtomSetting *v20; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = a4;
  v9 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE4,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v9,
      (__int64)"ValidateSettingNameInAtom %ws",
      a2);
  }
  else if ( (unsigned int)v6 > 0x2000 )
  {
    v9 = -2147009080;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE7,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC8LL,
      (__int64)"Name %ws len %u",
      a2,
      v6);
  }
  else
  {
    if ( (int)SettingsTypeSystem::ValidateType(a3, v6) >= 0 )
    {
      SettingsTypeSystem::ValidateType(a3, v6);
      v20 = 0LL;
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)&a2[2 * v10] );
      if ( v10 > 0xFFFFFFFF )
      {
        Setting = -2147024362;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          244LL,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xF4,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)0x80070216LL,
          (__int64)"SizeTToUInt32 %ws len %u type %u",
          a2,
          v6,
          a3);
        return (unsigned int)Setting;
      }
      v11 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
      Setting = StateAtom::FindSetting((StateAtom *)a1, (const unsigned __int16 *)a2, &v20);
      if ( Setting < 0 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xFC,
          (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
          (const char *)(unsigned int)Setting,
          (__int64)"FindSetting %ws %u %u",
          a2,
          v6,
          a3);
        goto LABEL_12;
      }
      v13 = v20;
      if ( v20 )
      {
        if ( (_DWORD)v6 + 14 + 2 * (_DWORD)v10 == *(_DWORD *)v20 )
        {
          v15 = *((_DWORD *)v20 + 2);
          *((_DWORD *)v20 + 1) = a3;
          memcpy_0((char *)v13 + 2 * (unsigned int)(v15 + 1) + 12, Src, v6);
          goto LABEL_11;
        }
        v16 = (*(_DWORD *)v20 + 7) & 0xFFFFFFF8;
        if ( v11 > *(_DWORD *)a1 + v16 - *(_DWORD *)(a1 + 4) )
        {
          Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v11 - v16);
          if ( Setting < 0 )
          {
            v19 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
            v17 = "ReserveBuffer %ws len %u type %u size %u";
            v18 = 267LL;
            goto LABEL_31;
          }
          Setting = StateAtom::FindSetting((StateAtom *)a1, (const unsigned __int16 *)a2, &v20);
          if ( Setting < 0 )
          {
            v19 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
            v17 = "FindSetting %ws len %u type %u size %u";
            v18 = 270LL;
            goto LABEL_31;
          }
          v13 = v20;
        }
        Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v13);
        if ( Setting < 0 )
        {
          v19 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
          v17 = "DeleteSettingNode %ws len %u type %u size %u";
          v18 = 274LL;
          goto LABEL_31;
        }
      }
      else
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v11);
        if ( Setting < 0 )
        {
          v19 = (v6 + 14 + 2 * v10 + 7) & 0xFFFFFFF8;
          v17 = "ReserveBuffer %ws len %u type %u size %u";
          v18 = 279LL;
          goto LABEL_31;
        }
      }
      Setting = StateAtom::AppendSetting(a1, (unsigned int)v10, a2, a3, v6, Src);
      if ( Setting >= 0 )
      {
LABEL_11:
        Setting = 0;
LABEL_12:
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
        return (unsigned int)Setting;
      }
      v19 = v10;
      v17 = "AppendSetting %ws len %u type %u nameLen %u";
      v18 = 283LL;
LABEL_31:
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v18,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Setting,
        (__int64)v17,
        a2,
        v6,
        a3,
        v19);
      goto LABEL_12;
    }
    v9 = -2147024809;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE9,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80070057LL,
      (__int64)"ValidateType %ws len %u type %u",
      a2,
      v6,
      a3);
  }
  return (unsigned int)v9;
}
