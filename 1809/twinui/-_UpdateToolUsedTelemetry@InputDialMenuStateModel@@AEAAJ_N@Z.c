/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1802691D8
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180264AF4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802680E0 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18005CCC8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180129998 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1801299D4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1801299D4.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18012AE24 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18012E93C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801EB8F0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18026220C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18026220C.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x1802622C0 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x1802623D8 (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180262C08 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x18026312C (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     CreateCustomToolKeysData @ 0x180263F78 (CreateCustomToolKeysData.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1802640D0 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x180269AE0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x18027D7C4 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r12
  InputDialMenuStateModel *v3; // rdi
  char *v4; // r14
  char *v5; // r15
  const unsigned __int16 *v6; // rdx
  int v7; // eax
  void **v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  void **v12; // rax
  int VirtualKeysForCurrentApp; // eax
  void **v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  void **v18; // rax
  const WCHAR *v19; // rcx
  const WCHAR *LastPathSegment; // rax
  const WCHAR *v21; // rbx
  char v22; // r13
  const WCHAR *v23; // rax
  const WCHAR *v24; // rax
  __int64 v25; // rax
  const char *v26; // r9
  bool v28; // [rsp+30h] [rbp-1D8h] BYREF
  const WCHAR *v29; // [rsp+38h] [rbp-1D0h] BYREF
  LPCWSTR v30; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v31; // [rsp+48h] [rbp-1C0h] BYREF
  LPCWSTR v32; // [rsp+50h] [rbp-1B8h] BYREF
  InputDialMenuStateModel *v33; // [rsp+58h] [rbp-1B0h]
  _OWORD v34[3]; // [rsp+60h] [rbp-1A8h] BYREF
  __int128 v35; // [rsp+90h] [rbp-178h] BYREF
  __int64 v36; // [rsp+A0h] [rbp-168h]
  __int64 v37; // [rsp+B0h] [rbp-158h]
  void *v38[3]; // [rsp+B8h] [rbp-150h] BYREF
  unsigned __int64 v39; // [rsp+D0h] [rbp-138h]
  void *v40[4]; // [rsp+D8h] [rbp-130h] BYREF
  void *v41[4]; // [rsp+F8h] [rbp-110h] BYREF
  void *v42[4]; // [rsp+118h] [rbp-F0h] BYREF
  void *v43[4]; // [rsp+138h] [rbp-D0h] BYREF
  void *v44[4]; // [rsp+158h] [rbp-B0h] BYREF
  void *v45[4]; // [rsp+178h] [rbp-90h] BYREF
  void *v46[4]; // [rsp+198h] [rbp-70h] BYREF
  void *v47[4]; // [rsp+1B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v37 = -2LL;
  v2 = a2;
  v3 = this;
  v33 = this;
  if ( a2 || !*((_BYTE *)this + 544) || (unsigned int)(*((_DWORD *)this + 138) - 1) <= 1 )
  {
    v4 = (char *)this + 512;
    v5 = (char *)this + 384;
    if ( (unsigned int)std::wstring::compare((_QWORD *)this + 48, (_QWORD *)this + 64)
      || *((_DWORD *)v5 + 10) != *((_DWORD *)v4 + 10)
      || v5[32] != v4[32]
      || *((_BYTE *)v3 + 632)
      || !*((_QWORD *)v3 + 50) )
    {
      *((_BYTE *)v3 + 632) = 0;
      if ( *((_QWORD *)v3 + 50) )
      {
        InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((int *)v3 + 125);
        *((_DWORD *)v3 + 125) = 0;
      }
      try
      {
        if ( !*((_QWORD *)v3 + 66) )
          std::wstring::assign(v4, (void *)L"Global");
        v39 = 7LL;
        v38[2] = 0LL;
        LOWORD(v38[0]) = 0;
        if ( *((_BYTE *)v3 + 544) )
        {
          v7 = *((_DWORD *)v3 + 138);
          if ( v7 == 7 )
          {
            CreateCustomToolKeysData(v42, (int **)(*((_QWORD *)v3 + 46) + 32LL));
            CreateCustomToolKeysData(v41, (int **)(*((_QWORD *)v3 + 46) + 56LL));
            CreateCustomToolKeysData(v40, (int **)(*((_QWORD *)v3 + 46) + 80LL));
            v8 = std::operator+<unsigned short>(v43, v42);
            v9 = std::operator+<unsigned short>((__int64)v47, (__int64)v8, (__int64)v41);
            v10 = std::operator+<unsigned short>((__int64)v46, v9, (__int64)L";");
            v11 = std::operator+<unsigned short>((__int64)v45, v10, (__int64)v40);
            v12 = (void **)std::operator+<unsigned short>((__int64)v44, v11, (__int64)L";0");
            std::wstring::assign(v38, v12);
            std::wstring::_Tidy(v44, 1, 0LL);
            std::wstring::_Tidy(v45, 1, 0LL);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v47, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v40, 1, 0LL);
            std::wstring::_Tidy(v41, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
          }
          else if ( (unsigned int)(v7 - 256) <= 0xFF )
          {
            memset(v34, 0, sizeof(v34));
            v35 = 0LL;
            v36 = 0LL;
            v28 = 0;
            VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                         *((InputGlobalToolHandler **)v3 + 46),
                                         (struct Windows::Data::Input::RadialControllerActionTriggers *)v34,
                                         &v28);
            if ( VirtualKeysForCurrentApp < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x591,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                (const char *)(unsigned int)VirtualKeysForCurrentApp);
            if ( v28 )
            {
              CreateCustomToolKeysData(v40, (int **)&v34[1] + 1);
              CreateCustomToolKeysData(v41, (int **)v34);
              CreateCustomToolKeysData(v42, (int **)&v35);
              v14 = std::operator+<unsigned short>(v44, v40);
              v15 = std::operator+<unsigned short>((__int64)v45, (__int64)v14, (__int64)v41);
              v16 = std::operator+<unsigned short>((__int64)v46, v15, (__int64)L";");
              v17 = std::operator+<unsigned short>((__int64)v47, v16, (__int64)v42);
              v18 = (void **)std::operator+<unsigned short>((__int64)v43, v17, (__int64)L";1");
              std::wstring::assign(v38, v18);
              std::wstring::_Tidy(v43, 1, 0LL);
              std::wstring::_Tidy(v47, 1, 0LL);
              std::wstring::_Tidy(v46, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              std::wstring::_Tidy(v44, 1, 0LL);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v41, 1, 0LL);
              std::wstring::_Tidy(v40, 1, 0LL);
            }
            else
            {
              std::wstring::assign(v38, L"0;0;0;1");
            }
            Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v34);
          }
        }
        if ( *((_QWORD *)v4 + 3) < 8uLL )
          v19 = (const WCHAR *)v4;
        else
          v19 = *(const WCHAR **)v4;
        LastPathSegment = wil::FindLastPathSegment(v19, v6);
        v21 = LastPathSegment;
        if ( !LastPathSegment || (v22 = 0, !*LastPathSegment) )
          v22 = 1;
        v23 = (const WCHAR *)v38;
        if ( v39 >= 8 )
          v23 = (const WCHAR *)v38[0];
        v29 = v23;
        v24 = (const WCHAR *)((char *)v3 + 592);
        if ( *((_QWORD *)v3 + 77) >= 8uLL )
          v24 = *(const WCHAR **)v24;
        v30 = v24;
        v25 = std::to_wstring(v43, *((unsigned int *)v3 + 138));
        if ( *(_QWORD *)(v25 + 24) >= 8uLL )
          v25 = *(_QWORD *)v25;
        v31 = v25;
        if ( v22 )
        {
          if ( *((_QWORD *)v4 + 3) < 8uLL )
            v21 = (const WCHAR *)v4;
          else
            v21 = *(const WCHAR **)v4;
        }
        v32 = v21;
        InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
          &v32,
          (LPCWSTR *)&v31,
          &v30,
          (unsigned __int8 *)v3 + 544,
          &v29);
        std::wstring::_Tidy(v43, 1, 0LL);
        if ( v5 != v4 )
          std::wstring::assign(v5, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v5[32] = v4[32];
        InputDialToolInfo::operator=((__int64)(v5 + 40), (__int64)(v4 + 40));
        *((_DWORD *)v5 + 28) = *((_DWORD *)v4 + 28);
        *((_DWORD *)v5 + 29) = *((_DWORD *)v4 + 29);
        v5[120] = v4[120];
        std::wstring::_Tidy(v38, 1, 0LL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5B8,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v26);
        v2 = a2;
        v3 = v33;
      }
    }
    if ( v2 )
      ++*((_DWORD *)v3 + 125);
  }
  return 0LL;
}
