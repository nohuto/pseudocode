/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x18026A4C4
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x18026660C (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802696B8 (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180065130 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800683E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18015BF94 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1801663B4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1801724C4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801E4A34 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x180259684 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x180259F84 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180264284 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180264284.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1802642C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1802642C0.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x180264520 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x180264614 (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     CreateCustomToolKeysData @ 0x180265A9C (CreateCustomToolKeysData.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x18026ACB4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x18026CE90 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r13
  InputDialMenuStateModel *v3; // rsi
  const WCHAR **v4; // r14
  const WCHAR **v5; // r15
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  void **v11; // rax
  int VirtualKeysForCurrentApp; // eax
  _QWORD *v13; // rax
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rax
  void **v17; // rax
  const WCHAR *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r12
  int StringOrdinal; // eax
  const WCHAR *v22; // rbx
  char v23; // r12
  void **v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  const char *v27; // r9
  bool v29; // [rsp+30h] [rbp-1D8h] BYREF
  void **v30; // [rsp+38h] [rbp-1D0h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-1C8h] BYREF
  _QWORD *v32; // [rsp+48h] [rbp-1C0h] BYREF
  const WCHAR *v33; // [rsp+50h] [rbp-1B8h] BYREF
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
    v4 = (const WCHAR **)((char *)this + 480);
    v5 = (const WCHAR **)((char *)this + 352);
    if ( (unsigned int)std::wstring::compare((_QWORD *)this + 44, (_QWORD *)this + 60)
      || *((_DWORD *)v5 + 10) != *((_DWORD *)v4 + 10)
      || *((_BYTE *)v5 + 32) != *((_BYTE *)v4 + 32)
      || *((_BYTE *)v3 + 600)
      || !*((_QWORD *)v3 + 46) )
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
          std::wstring::assign(v4, (void *)L"Global");
        v40 = 7LL;
        v39[2] = 0LL;
        LOWORD(v39[0]) = 0;
        if ( *((_BYTE *)v3 + 512) )
        {
          v6 = *((_DWORD *)v3 + 130);
          if ( v6 == 7 )
          {
            CreateCustomToolKeysData(v43, (int **)(*((_QWORD *)v3 + 42) + 32LL));
            CreateCustomToolKeysData(v42, (int **)(*((_QWORD *)v3 + 42) + 56LL));
            CreateCustomToolKeysData(v41, (int **)(*((_QWORD *)v3 + 42) + 80LL));
            v7 = std::operator+<unsigned short>(v44, v43);
            v8 = std::operator+<unsigned short>((__int64)v48, v7, v42);
            v9 = (_QWORD *)std::operator+<unsigned short>((__int64)v47, v8, (__int64)L";");
            v10 = std::operator+<unsigned short>((__int64)v46, v9, v41);
            v11 = (void **)std::operator+<unsigned short>((__int64)v45, v10, (__int64)L";0");
            std::wstring::assign(v39, v11);
            std::wstring::_Tidy(v45, 1, 0LL);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v47, 1, 0LL);
            std::wstring::_Tidy(v48, 1, 0LL);
            std::wstring::_Tidy(v44, 1, 0LL);
            std::wstring::_Tidy(v41, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
          }
          else if ( (unsigned int)(v6 - 256) <= 0xFF )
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
                (void *)0x591,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                (const char *)(unsigned int)VirtualKeysForCurrentApp);
            if ( v29 )
            {
              CreateCustomToolKeysData(v41, (int **)&v35[1] + 1);
              CreateCustomToolKeysData(v42, (int **)v35);
              CreateCustomToolKeysData(v43, (int **)&v36);
              v13 = std::operator+<unsigned short>(v45, v41);
              v14 = std::operator+<unsigned short>((__int64)v46, v13, v42);
              v15 = (_QWORD *)std::operator+<unsigned short>((__int64)v47, v14, (__int64)L";");
              v16 = std::operator+<unsigned short>((__int64)v48, v15, v43);
              v17 = (void **)std::operator+<unsigned short>((__int64)v44, v16, (__int64)L";1");
              std::wstring::assign(v39, v17);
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
        if ( (unsigned __int64)v4[3] < 8 )
          v18 = (const WCHAR *)v4;
        else
          v18 = *v4;
        v19 = -1LL;
        do
          ++v19;
        while ( v18[v19] );
        v20 = v19;
        if ( v19 && v18[v20 - 1] == 92 )
          LODWORD(v19) = v19 - 1;
        StringOrdinal = FindStringOrdinal(0x800000u, v18, v19, L"\\", 1, 1);
        if ( StringOrdinal == -1 )
          v22 = &v18[v20];
        else
          v22 = &v18[StringOrdinal + 1];
        if ( !v22 || (v23 = 0, !*v22) )
          v23 = 1;
        v24 = v39;
        if ( v40 >= 8 )
          v24 = (void **)v39[0];
        v30 = v24;
        v25 = (_QWORD *)((char *)v3 + 560);
        if ( *((_QWORD *)v3 + 73) >= 8uLL )
          v25 = (_QWORD *)*v25;
        v31 = v25;
        v26 = (_QWORD *)std::to_wstring(v44);
        if ( v26[3] >= 8uLL )
          v26 = (_QWORD *)*v26;
        v32 = v26;
        if ( v23 )
        {
          if ( (unsigned __int64)v4[3] < 8 )
            v22 = (const WCHAR *)v4;
          else
            v22 = *v4;
        }
        v33 = v22;
        InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
          (__int64 *)&v33,
          (__int64 *)&v32,
          (__int64 *)&v31,
          (unsigned __int8 *)v3 + 512,
          (__int64 *)&v30);
        std::wstring::_Tidy(v44, 1, 0LL);
        if ( v5 != v4 )
          std::wstring::assign(v5, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        *((_BYTE *)v5 + 32) = *((_BYTE *)v4 + 32);
        InputDialToolInfo::operator=((__int64)(v5 + 5), (__int64)(v4 + 5));
        *((_DWORD *)v5 + 28) = *((_DWORD *)v4 + 28);
        *((_DWORD *)v5 + 29) = *((_DWORD *)v4 + 29);
        *((_BYTE *)v5 + 120) = *((_BYTE *)v4 + 120);
        std::wstring::_Tidy(v39, 1, 0LL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5B8,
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
