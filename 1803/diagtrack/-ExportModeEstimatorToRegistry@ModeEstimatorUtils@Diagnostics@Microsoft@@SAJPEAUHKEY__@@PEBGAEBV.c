/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEBV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@@Z @ 0x18019A0B8
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019CC98 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z @ 0x180074610 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG_N@Z.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18015C868 (-_Tidy@-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180199A64 (--4-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rsi
  __int64 v6; // r12
  unsigned __int64 v7; // rdi
  _WORD *v8; // rax
  char *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r15
  _WORD *v12; // rdx
  __int128 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int128 v21; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v24[3]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v25; // [rsp+70h] [rbp-98h]
  _QWORD v26[4]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v27[32]; // [rsp+98h] [rbp-70h] BYREF
  char v28[32]; // [rsp+B8h] [rbp-50h] BYREF
  char v29[42]; // [rsp+D8h] [rbp-30h] BYREF
  _WORD v30[3]; // [rsp+102h] [rbp-6h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v23 = -2LL;
  v4 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(
         HKEY_LOCAL_MACHINE,
         L"%DiagtrackRegistryRoot%\\HeartBeats\\EndpointErrors",
         0);
  if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147024894 )
  {
    v21 = 0LL;
    v22 = 0LL;
    std::vector<std::pair<std::wstring,unsigned long>>::operator=((__int64 *)&v21, (__int64 *)(a3 + 16));
    v5 = 0LL;
    v6 = v21;
    v7 = (*((_QWORD *)&v21 + 1) - (_QWORD)v21) / 40LL;
    while ( (unsigned int)v5 < v7 )
    {
      v8 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v30, v5);
      std::wstring::wstring((__int64)v26, v8, v30);
      v9 = std::wstring::wstring(v28, L"%DiagtrackRegistryRoot%\\HeartBeats\\EndpointErrors");
      v10 = std::operator+<unsigned short>((__int64)v27, (const void **)v9, L"\\");
      std::operator+<unsigned short>((__int64)v24, v10, v26);
      std::wstring::_Tidy_deallocate((__int64)v27);
      std::wstring::_Tidy_deallocate((__int64)v28);
      std::wstring::_Tidy_deallocate((__int64)v26);
      v11 = v6 + 40 * v5;
      v12 = (_WORD *)v11;
      if ( *(_QWORD *)(v11 + 24) >= 8uLL )
        v12 = *(_WORD **)v11;
      std::wstring::wstring(v29, v12);
      v13 = (__int128 *)v24;
      if ( v25 >= 8 )
        v13 = (__int128 *)v24[0];
      v4 = Microsoft::Diagnostics::Utils::Registry::SetString(
             HKEY_LOCAL_MACHINE,
             v13,
             (const WCHAR *)L"Name",
             (const BYTE *)v29);
      std::wstring::_Tidy_deallocate((__int64)v29);
      if ( (v4 & 0x80000000) != 0 )
      {
        v16 = v4;
        v17 = 67LL;
        goto LABEL_17;
      }
      v14 = (const unsigned __int16 *)v24;
      if ( v25 >= 8 )
        v14 = v24[0];
      v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              v14,
              (const WCHAR *)L"Value",
              *(_DWORD *)(v11 + 32),
              0);
      v4 = v15;
      if ( v15 < 0 )
      {
        v16 = (unsigned int)v15;
        v17 = 68LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)v16);
        std::wstring::_Tidy_deallocate((__int64)v24);
        goto LABEL_24;
      }
      std::wstring::_Tidy_deallocate((__int64)v24);
      v5 = (unsigned int)(v5 + 1);
    }
    v18 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            L"%DiagtrackRegistryRoot%\\HeartBeats\\EndpointErrors",
            (const WCHAR *)L"InputCount",
            *(_DWORD *)a3,
            0);
    v4 = v18;
    if ( v18 >= 0 )
    {
      v18 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              L"%DiagtrackRegistryRoot%\\HeartBeats\\EndpointErrors",
              (const WCHAR *)L"SlotCount",
              v7,
              0);
      v4 = v18;
      if ( v18 >= 0 )
      {
        v4 = 0;
        goto LABEL_24;
      }
      v19 = 72LL;
    }
    else
    {
      v19 = 71LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v18);
LABEL_24:
    std::vector<ValueTypePair>::_Tidy((__int64)&v21);
    return v4;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
    (const char *)v4);
  return v4;
}
