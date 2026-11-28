/*
 * XREFs of ?LoadFromFile@ScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVParsingErrorInfo@23@VScenarioType@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800E88F0
 * Callers:
 *     _lambda_58a25699f2155de581200c534a41e18f_::operator() @ 0x1800E38D8 (_lambda_58a25699f2155de581200c534a41e18f_--operator().c)
 *     _lambda_adc66dfa20a756de71d1c472f84d702a_::operator() @ 0x1800E3D14 (_lambda_adc66dfa20a756de71d1c472f84d702a_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_15f30252924a440f9a9d31539c3e8e7b__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800F0070 (std--_Func_impl_no_alloc__lambda_15f30252924a440f9a9d31539c3e8e7b__bool_AutoFindFil_ea_1800F0070.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Swap@?$_Func_class@JAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@Diagnostics@Microsoft@@@std@@IEAAXAEAV12@@Z @ 0x18015C7C8 (-_Swap@-$_Func_class@JAEBV-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScen.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadFromFile(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        char a6)
{
  UINT32 cData; // r10d
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  unsigned int v12; // ebx
  unsigned int v14; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C8h]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  __int64 v17; // [rsp+58h] [rbp-B0h]
  _BYTE v18[56]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-68h]
  _BYTE v20[56]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-28h]
  __int64 (__fastcall **pData)(); // [rsp+E8h] [rbp-20h] BYREF
  __int128 v23; // [rsp+F0h] [rbp-18h]
  __int64 v24; // [rsp+100h] [rbp-8h]
  _BYTE v25[16]; // [rsp+108h] [rbp+0h] BYREF
  unsigned int *v26; // [rsp+118h] [rbp+10h]
  __int64 (__fastcall ***p_pData)(); // [rsp+120h] [rbp+18h]

  v17 = -2LL;
  v19 = 0LL;
  v21 = 0LL;
  *(_QWORD *)&v15 = a1;
  *((_QWORD *)&v15 + 1) = a5;
  pData = off_1801FC698;
  v23 = v15;
  p_pData = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &&>::_Swap(
    &pData,
    v18);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&pData);
  *(_QWORD *)&v15 = a1;
  *((_QWORD *)&v15 + 1) = a5;
  LOBYTE(v16) = a6;
  pData = off_1801FC6C8;
  v23 = v15;
  v24 = v16;
  p_pData = &pData;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &,Microsoft::Diagnostics::ScenarioParsingState &&>::_Swap(
    &pData,
    v20);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(&pData);
  v14 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _BYTE *, char))(**(_QWORD **)(a1 + 664) + 8LL))(
          *(_QWORD *)(a1 + 664),
          a2,
          0LL,
          v18,
          a4);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 672) + 40LL))(*(_QWORD *)(a1 + 672));
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x208) != 0 && (qword_1802D0108 & 0x208) == qword_1802D0108 )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, a2);
    v26 = &v14;
    p_pData = (__int64 (__fastcall ***)())cData;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802318A3, v10, v11, cData, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
  v12 = v14;
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v20);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v18);
  return v12;
}
