/*
 * XREFs of ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x18002603C
 * Callers:
 *     _lambda_c8292840f99a104fdc9a675079ad7949_::operator() @ 0x18008E404 (_lambda_c8292840f99a104fdc9a675079ad7949_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFAC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180023A80 (-ReserveBuffer@StateAtom@@IEAAJI@Z.c)
 *     ?FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z @ 0x180027CCC (-FindSetting@StateAtom@@IEBAJPEBGPEAPEAUStateAtomSetting@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180027E64 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z @ 0x18002836C (-ValidateSettingNameInAtom@SettingValidator@@SAJPEBG@Z.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18008505C (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     ?AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x1800907DC (-AppendSetting@StateAtom@@IEAAJIPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 *     ??1AutoRtlWriterLock@Common@@QEAA@XZ @ 0x1800DAA88 (--1AutoRtlWriterLock@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateAtom::WriteSetting(
        __int64 a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        void *Src)
{
  size_t v6; // r14
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v12; // rsi
  int v13; // r13d
  unsigned int v14; // ebp
  int Setting; // eax
  __int64 v16; // rdx
  struct StateAtomSetting *v17; // rdx
  int v18; // eax
  unsigned int v19; // ecx
  struct StateAtomSetting *v20; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a4;
  v9 = SettingValidator::ValidateSettingNameInAtom(a2);
  if ( (v9 & 0x80000000) != 0 )
  {
    v10 = 218LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v9);
    return v9;
  }
  if ( (unsigned int)v6 > 0x2000 )
  {
    v9 = -2147009080;
    v10 = 220LL;
    goto LABEL_3;
  }
  if ( (int)SettingsTypeSystem::ValidateType(a3, (unsigned int)v6) < 0 )
  {
    v9 = -2147024809;
    v10 = 221LL;
    goto LABEL_3;
  }
  v20 = 0LL;
  v12 = -1LL;
  do
    ++v12;
  while ( a2[v12] );
  if ( v12 <= 0xFFFFFFFF )
  {
    v21 = a1 + 24;
    v13 = v6 + 14 + 2 * v12;
    v14 = (v13 + 7) & 0xFFFFFFF8;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 24));
    Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v20);
    v9 = Setting;
    if ( Setting < 0 )
    {
      v16 = 239LL;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)(unsigned int)Setting);
      goto LABEL_18;
    }
    v17 = v20;
    if ( v20 )
    {
      if ( v13 == *(_DWORD *)v20 )
      {
        v18 = *((_DWORD *)v20 + 2);
        *((_DWORD *)v20 + 1) = a3;
        memcpy_0((char *)v17 + 2 * (unsigned int)(v18 + 1) + 12, Src, v6);
        goto LABEL_17;
      }
      v19 = (*(_DWORD *)v20 + 7) & 0xFFFFFFF8;
      if ( v14 > *(_DWORD *)a1 + v19 - *(_DWORD *)(a1 + 4) )
      {
        Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v14 - v19);
        v9 = Setting;
        if ( Setting < 0 )
        {
          v16 = 253LL;
          goto LABEL_31;
        }
        Setting = StateAtom::FindSetting((StateAtom *)a1, a2, &v20);
        v9 = Setting;
        if ( Setting < 0 )
        {
          v16 = 255LL;
          goto LABEL_31;
        }
        v17 = v20;
      }
      Setting = StateAtom::DeleteSettingNode((StateAtom *)a1, v17);
      v9 = Setting;
      if ( Setting < 0 )
      {
        v16 = 258LL;
        goto LABEL_31;
      }
    }
    else
    {
      Setting = StateAtom::ReserveBuffer((StateAtom *)a1, v14);
      v9 = Setting;
      if ( Setting < 0 )
      {
        v16 = 262LL;
        goto LABEL_31;
      }
    }
    Setting = StateAtom::AppendSetting(a1, (unsigned int)v12, a2, a3, v6, Src);
    v9 = Setting;
    if ( Setting < 0 )
    {
      v16 = 265LL;
      goto LABEL_31;
    }
LABEL_17:
    v9 = 0;
LABEL_18:
    Common::AutoRtlWriterLock::~AutoRtlWriterLock((Common::AutoRtlWriterLock *)&v21);
    return v9;
  }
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
  return 2147942934LL;
}
