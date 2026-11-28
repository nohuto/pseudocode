/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x1801F7390
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1801F2DF4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1801F62F8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180018210 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800D3A2C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x1800D3A64 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800D3A64.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1800D711C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180190F3C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801ACDD4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1801EFA28 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1801EFA28.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x1801EFCE8 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x1801EFDF8 (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801F0980 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x1801F0F78 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     CreateCustomToolKeysData @ 0x1801F1E3C (CreateCustomToolKeysData.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x1801F1F88 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x1801F7C88 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x18020C348 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r12
  InputDialMenuStateModel *v3; // rsi
  char *v4; // r14
  char *v5; // r15
  const unsigned __int16 *v6; // rdx
  char v7; // al
  int v8; // eax
  const void **v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  void **v13; // rax
  int VirtualKeysForCurrentApp; // eax
  const void **v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  void **v19; // rax
  const WCHAR *v20; // rcx
  const WCHAR *LastPathSegment; // rax
  const WCHAR *v22; // rbx
  char v23; // r13
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  __int64 v26; // rax
  const char *v27; // r9
  bool v29; // [rsp+30h] [rbp-1D8h] BYREF
  const WCHAR *v30; // [rsp+38h] [rbp-1D0h] BYREF
  LPCWSTR v31; // [rsp+40h] [rbp-1C8h] BYREF
  __int64 v32; // [rsp+48h] [rbp-1C0h] BYREF
  LPCWSTR v33; // [rsp+50h] [rbp-1B8h] BYREF
  InputDialMenuStateModel *v34; // [rsp+58h] [rbp-1B0h]
  _OWORD v35[3]; // [rsp+60h] [rbp-1A8h] BYREF
  __int128 v36; // [rsp+90h] [rbp-178h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-168h]
  __int64 v38; // [rsp+B0h] [rbp-158h]
  void *v39[3]; // [rsp+B8h] [rbp-150h] BYREF
  unsigned __int64 v40; // [rsp+D0h] [rbp-138h]
  void *v41[4]; // [rsp+D8h] [rbp-130h] BYREF
  void *v42[4]; // [rsp+F8h] [rbp-110h] BYREF
  void *v43[4]; // [rsp+118h] [rbp-F0h] BYREF
  void *v44[4]; // [rsp+138h] [rbp-D0h] BYREF
  void *v45[4]; // [rsp+158h] [rbp-B0h] BYREF
  void *v46[4]; // [rsp+178h] [rbp-90h] BYREF
  void *v47[4]; // [rsp+198h] [rbp-70h] BYREF
  void *v48[4]; // [rsp+1B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v38 = -2LL;
  v2 = a2;
  v3 = this;
  v34 = this;
  if ( a2 || !*((_BYTE *)this + 512) || (unsigned int)(*((_DWORD *)this + 130) - 1) <= 1 )
  {
    v4 = (char *)this + 480;
    v5 = (char *)this + 352;
    if ( (unsigned int)std::wstring::compare((__int64)this + 352, (_QWORD *)this + 60)
      || *((_DWORD *)v5 + 10) != *((_DWORD *)v4 + 10)
      || (v7 = 0, v5[32] != v4[32]) )
    {
      v7 = 1;
    }
    if ( v7 || *((_BYTE *)v3 + 600) || !*((_QWORD *)v3 + 46) )
    {
      *((_BYTE *)v3 + 600) = 0;
      if ( *((_QWORD *)v3 + 46) )
      {
        InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((int *)v3 + 117);
        *((_DWORD *)v3 + 117) = 0;
      }
      try
      {
        if ( !*((_QWORD *)v3 + 62) )
          std::wstring::assign((void **)v4, (void *)L"Global");
        v40 = 7LL;
        v39[2] = 0LL;
        LOWORD(v39[0]) = 0;
        if ( *((_BYTE *)v3 + 512) )
        {
          v8 = *((_DWORD *)v3 + 130);
          if ( v8 == 7 )
          {
            CreateCustomToolKeysData((__int64)v43, (int **)(*((_QWORD *)v3 + 42) + 32LL));
            CreateCustomToolKeysData((__int64)v42, (int **)(*((_QWORD *)v3 + 42) + 56LL));
            CreateCustomToolKeysData((__int64)v41, (int **)(*((_QWORD *)v3 + 42) + 80LL));
            v9 = std::operator+<unsigned short>((const void **)v44, v43);
            v10 = std::operator+<unsigned short>((__int64)v48, (__int64)v9, (__int64)v42);
            v11 = std::operator+<unsigned short>((__int64)v47, v10, (__int64)L";");
            v12 = std::operator+<unsigned short>((__int64)v46, v11, (__int64)v41);
            v13 = (void **)std::operator+<unsigned short>((__int64)v45, v12, (__int64)L";0");
            std::wstring::assign(v39, v13);
            std::wstring::_Tidy(v45, 1, 0LL);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v47, 1, 0LL);
            std::wstring::_Tidy(v48, 1, 0LL);
            std::wstring::_Tidy(v44, 1, 0LL);
            std::wstring::_Tidy(v41, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
          }
          else if ( (unsigned int)(v8 - 256) <= 0xFF )
          {
            memset(v35, 0, sizeof(v35));
            v36 = 0LL;
            v37 = 0LL;
            v29 = 0;
            VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                         *((InputGlobalToolHandler **)v3 + 42),
                                         (struct Windows::Data::Input::RadialControllerActionTriggers *)v35,
                                         &v29);
            if ( VirtualKeysForCurrentApp < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                1424LL,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                (const char *)(unsigned int)VirtualKeysForCurrentApp);
            if ( v29 )
            {
              CreateCustomToolKeysData((__int64)v41, (int **)&v35[1] + 1);
              CreateCustomToolKeysData((__int64)v42, (int **)v35);
              CreateCustomToolKeysData((__int64)v43, (int **)&v36);
              v15 = std::operator+<unsigned short>((const void **)v45, v41);
              v16 = std::operator+<unsigned short>((__int64)v46, (__int64)v15, (__int64)v42);
              v17 = std::operator+<unsigned short>((__int64)v47, v16, (__int64)L";");
              v18 = std::operator+<unsigned short>((__int64)v48, v17, (__int64)v43);
              v19 = (void **)std::operator+<unsigned short>((__int64)v44, v18, (__int64)L";1");
              std::wstring::assign(v39, v19);
              std::wstring::_Tidy(v44, 1, 0LL);
              std::wstring::_Tidy(v48, 1, 0LL);
              std::wstring::_Tidy(v47, 1, 0LL);
              std::wstring::_Tidy(v46, 1, 0LL);
              std::wstring::_Tidy(v45, 1, 0LL);
              std::wstring::_Tidy(v43, 1, 0LL);
              std::wstring::_Tidy(v42, 1, 0LL);
              std::wstring::_Tidy(v41, 1, 0LL);
            }
            else
            {
              std::wstring::assign(v39, L"0;0;0;1");
            }
            Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v35);
          }
        }
        if ( *((_QWORD *)v4 + 3) < 8uLL )
          v20 = (const WCHAR *)v4;
        else
          v20 = *(const WCHAR **)v4;
        LastPathSegment = wil::FindLastPathSegment(v20, v6);
        v22 = LastPathSegment;
        if ( !LastPathSegment || (v23 = 0, !*LastPathSegment) )
          v23 = 1;
        v24 = (const WCHAR *)v39;
        if ( v40 >= 8 )
          v24 = (const WCHAR *)v39[0];
        v30 = v24;
        v25 = (const WCHAR *)((char *)v3 + 560);
        if ( *((_QWORD *)v3 + 73) >= 8uLL )
          v25 = *(const WCHAR **)v25;
        v31 = v25;
        v26 = std::to_wstring(v44, *((unsigned int *)v3 + 130));
        if ( *(_QWORD *)(v26 + 24) >= 8uLL )
          v26 = *(_QWORD *)v26;
        v32 = v26;
        if ( v23 )
        {
          if ( *((_QWORD *)v4 + 3) < 8uLL )
            v22 = (const WCHAR *)v4;
          else
            v22 = *(const WCHAR **)v4;
        }
        v33 = v22;
        InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
          &v33,
          (LPCWSTR *)&v32,
          &v31,
          (unsigned __int8 *)v3 + 512,
          &v30);
        std::wstring::_Tidy(v44, 1, 0LL);
        if ( v5 != v4 )
          std::wstring::assign(v5, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v5[32] = v4[32];
        InputDialToolInfo::operator=((__int64)(v5 + 40), (__int64)(v4 + 40));
        *((_DWORD *)v5 + 28) = *((_DWORD *)v4 + 28);
        *((_DWORD *)v5 + 29) = *((_DWORD *)v4 + 29);
        v5[120] = v4[120];
        std::wstring::_Tidy(v39, 1, 0LL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5B7,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v27);
        v2 = a2;
        v3 = v34;
      }
    }
    if ( v2 )
      ++*((_DWORD *)v3 + 117);
  }
  return 0LL;
}
