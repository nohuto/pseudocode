/*
 * XREFs of ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1802040A4
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207760 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x18004434C (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Tidy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18004C5EC (-_Tidy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft@@@.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800577AC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18005D8EC (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005EF9C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005EF9C.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005F5AC (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180080764 (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180203900 (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::ModeEstimatorUtils::ExportModeEstimatorToRegistry(
        __int64 a1,
        const void **a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  unsigned int i; // edi
  _WORD *v7; // rax
  void **v8; // rax
  void **v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  __int128 v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v22[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  __int128 v25; // [rsp+88h] [rbp-80h]
  __int128 v26; // [rsp+98h] [rbp-70h]
  __int128 v27; // [rsp+A8h] [rbp-60h]
  __int128 v28; // [rsp+B8h] [rbp-50h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  int v30[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v31[2]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v32; // [rsp+F8h] [rbp-10h]
  unsigned __int64 v33; // [rsp+100h] [rbp-8h]
  _QWORD v34[4]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v35[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v36[74]; // [rsp+148h] [rbp+40h] BYREF
  _WORD v37[3]; // [rsp+192h] [rbp+8Ah] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v29 = -2LL;
  v20 = *(_OWORD *)a2;
  v5 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, &v20, 0);
  if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024894 )
  {
    v23 = 0LL;
    v24 = 0LL;
    std::vector<std::pair<std::wstring,unsigned long>>::operator=((__int64 *)&v23, (__int64 *)(a3 + 16));
    for ( i = 0; i < (unsigned __int64)((*((_QWORD *)&v23 + 1) - (_QWORD)v23) / 40LL); ++i )
    {
      v7 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v37, i);
      std::wstring::wstring((__int64)v34, v7, v37);
      v8 = (void **)std::wstring::wstring((__int64)v36, a2);
      v9 = (void **)std::operator+<wchar_t>((__int64)v35, v8, L"\\");
      std::operator+<wchar_t>((__int64)v31, v9, v34);
      std::wstring::_Tidy_deallocate((__int64)v35);
      std::wstring::_Tidy_deallocate((__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v34);
      v10 = (_QWORD *)(v23 + 40LL * i);
      if ( v10[3] >= 8uLL )
        v10 = (_QWORD *)*v10;
      *(_QWORD *)&v25 = v10;
      v11 = -1LL;
      do
        ++v11;
      while ( *((_WORD *)v10 + v11) );
      *((_QWORD *)&v25 + 1) = v11;
      *(_OWORD *)v30 = v25;
      *(_QWORD *)&v26 = L"Name";
      *((_QWORD *)&v26 + 1) = 4LL;
      *(_OWORD *)v21 = v26;
      v12 = v31;
      if ( v33 >= 8 )
        v12 = (_QWORD *)v31[0];
      *(_QWORD *)&v27 = v12;
      *((_QWORD *)&v27 + 1) = v32;
      *(_OWORD *)v22 = v27;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetString(
              HKEY_LOCAL_MACHINE,
              (__int64)v22,
              (const void **)v21,
              (__int64 *)v30,
              0);
      v5 = v13;
      if ( v13 < 0 )
      {
        v15 = 67LL;
        goto LABEL_19;
      }
      *(_QWORD *)&v28 = L"Value";
      *((_QWORD *)&v28 + 1) = 5LL;
      *(_OWORD *)v22 = v28;
      v14 = v31;
      if ( v33 >= 8 )
        v14 = (_QWORD *)v31[0];
      *(_QWORD *)&v20 = v14;
      *((_QWORD *)&v20 + 1) = v32;
      *(_OWORD *)v21 = v20;
      v13 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int64)v21,
              (const void **)v22,
              *(_DWORD *)(v23 + 40LL * i + 32),
              0);
      v5 = v13;
      if ( v13 < 0 )
      {
        v15 = 68LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
          (const char *)(unsigned int)v13);
        std::wstring::_Tidy_deallocate((__int64)v31);
        goto LABEL_26;
      }
      std::wstring::_Tidy_deallocate((__int64)v31);
    }
    *(_QWORD *)&v20 = L"InputCount";
    *((_QWORD *)&v20 + 1) = 10LL;
    *(_OWORD *)v22 = v20;
    *(_OWORD *)v21 = *(_OWORD *)a2;
    v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            HKEY_LOCAL_MACHINE,
            (__int64)v21,
            (const void **)v22,
            *(_DWORD *)a3,
            0);
    v5 = v16;
    if ( v16 >= 0 )
    {
      *(_QWORD *)&v20 = L"SlotCount";
      *((_QWORD *)&v20 + 1) = 9LL;
      *(_OWORD *)v22 = v20;
      *(_OWORD *)v21 = *(_OWORD *)a2;
      v18 = (__int64)((unsigned __int128)((__int64)(*((_QWORD *)&v23 + 1) - v23) * (__int128)0x6666666666666667LL) >> 64) >> 4;
      v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (__int64)v21,
              (const void **)v22,
              v18 + (v18 >> 63),
              0);
      v5 = v16;
      if ( v16 >= 0 )
      {
        v5 = 0;
        goto LABEL_26;
      }
      v17 = 72LL;
    }
    else
    {
      v17 = 71LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
      (const char *)(unsigned int)v16);
LABEL_26:
    std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy((char **)&v23);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3A,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\ModeEstimatorUtils.h",
    (const char *)v5);
  return v5;
}
