/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180285348
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x1802809B4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802842CC (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180055B4C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18014B044 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014B044.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18014B080 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014B080.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014C440 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180150014 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1802025EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18027DF70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18027DF70.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x18027E194 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x18027E2AC (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027EADC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x18027F000 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     CreateCustomToolKeysData @ 0x18027FE4C (CreateCustomToolKeysData.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x180285CB0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x180299408 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(InputDialMenuStateModel *this, char a2)
{
  char v2; // r13
  InputDialMenuStateModel *v3; // rsi
  char *v4; // r14
  char *v5; // r15
  int v6; // eax
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  void **v11; // rax
  int VirtualKeysForCurrentApp; // eax
  _QWORD *v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  void **v17; // rax
  const WCHAR *v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r12
  int StringOrdinal; // eax
  const WCHAR *v22; // rbx
  char v23; // r12
  const WCHAR *v24; // rax
  const WCHAR *v25; // rax
  __int64 v26; // rax
  const WCHAR *v27; // rax
  const char *v28; // r9
  bool v30; // [rsp+30h] [rbp-1D8h] BYREF
  LPCWSTR v31; // [rsp+38h] [rbp-1D0h] BYREF
  const WCHAR *v32; // [rsp+40h] [rbp-1C8h] BYREF
  LPCWSTR v33; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-1B8h] BYREF
  InputDialMenuStateModel *v35; // [rsp+58h] [rbp-1B0h]
  _OWORD v36[3]; // [rsp+60h] [rbp-1A8h] BYREF
  __int128 v37; // [rsp+90h] [rbp-178h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-168h]
  __int64 v39; // [rsp+B0h] [rbp-158h]
  void *v40[3]; // [rsp+B8h] [rbp-150h] BYREF
  unsigned __int64 v41; // [rsp+D0h] [rbp-138h]
  void *v42[4]; // [rsp+D8h] [rbp-130h] BYREF
  void *v43[4]; // [rsp+F8h] [rbp-110h] BYREF
  void *v44[4]; // [rsp+118h] [rbp-F0h] BYREF
  void *v45[4]; // [rsp+138h] [rbp-D0h] BYREF
  void *v46[4]; // [rsp+158h] [rbp-B0h] BYREF
  void *v47[4]; // [rsp+178h] [rbp-90h] BYREF
  void *v48[4]; // [rsp+198h] [rbp-70h] BYREF
  void *v49[4]; // [rsp+1B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v39 = -2LL;
  v2 = a2;
  v3 = this;
  v35 = this;
  if ( a2 || !*((_BYTE *)this + 512) || (unsigned int)(*((_DWORD *)this + 130) - 1) <= 1 )
  {
    v4 = (char *)this + 480;
    v5 = (char *)this + 352;
    if ( (unsigned int)std::wstring::compare((_QWORD *)this + 44, (_QWORD *)this + 60)
      || *((_DWORD *)v5 + 10) != *((_DWORD *)v4 + 10)
      || v5[32] != v4[32]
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
        v41 = 7LL;
        v40[2] = 0LL;
        LOWORD(v40[0]) = 0;
        if ( *((_BYTE *)v3 + 512) )
        {
          v6 = *((_DWORD *)v3 + 130);
          if ( v6 == 7 )
          {
            CreateCustomToolKeysData(v44, (int **)(*((_QWORD *)v3 + 42) + 32LL));
            CreateCustomToolKeysData(v43, (int **)(*((_QWORD *)v3 + 42) + 56LL));
            CreateCustomToolKeysData(v42, (int **)(*((_QWORD *)v3 + 42) + 80LL));
            v7 = std::operator+<unsigned short>(v45, v44);
            v8 = std::operator+<unsigned short>((__int64)v49, (__int64)v7, (__int64)v43);
            v9 = std::operator+<unsigned short>((__int64)v48, v8, (__int64)L";");
            v10 = std::operator+<unsigned short>((__int64)v47, v9, (__int64)v42);
            v11 = (void **)std::operator+<unsigned short>((__int64)v46, v10, (__int64)L";0");
            std::wstring::assign(v40, v11);
            std::wstring::_Tidy(v46, 1, 0LL);
            std::wstring::_Tidy(v47, 1, 0LL);
            std::wstring::_Tidy(v48, 1, 0LL);
            std::wstring::_Tidy(v49, 1, 0LL);
            std::wstring::_Tidy(v45, 1, 0LL);
            std::wstring::_Tidy(v42, 1, 0LL);
            std::wstring::_Tidy(v43, 1, 0LL);
            std::wstring::_Tidy(v44, 1, 0LL);
          }
          else if ( (unsigned int)(v6 - 256) <= 0xFF )
          {
            memset(v36, 0, sizeof(v36));
            v37 = 0LL;
            v38 = 0LL;
            v30 = 0;
            VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                         *((InputGlobalToolHandler **)v3 + 42),
                                         (struct Windows::Data::Input::RadialControllerActionTriggers *)v36,
                                         &v30);
            if ( VirtualKeysForCurrentApp < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x58E,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                (const char *)(unsigned int)VirtualKeysForCurrentApp);
            if ( v30 )
            {
              CreateCustomToolKeysData(v42, (int **)&v36[1] + 1);
              CreateCustomToolKeysData(v43, (int **)v36);
              CreateCustomToolKeysData(v44, (int **)&v37);
              v13 = std::operator+<unsigned short>(v46, v42);
              v14 = std::operator+<unsigned short>((__int64)v47, (__int64)v13, (__int64)v43);
              v15 = std::operator+<unsigned short>((__int64)v48, v14, (__int64)L";");
              v16 = std::operator+<unsigned short>((__int64)v49, v15, (__int64)v44);
              v17 = (void **)std::operator+<unsigned short>((__int64)v45, v16, (__int64)L";1");
              std::wstring::assign(v40, v17);
              std::wstring::_Tidy(v45, 1, 0LL);
              std::wstring::_Tidy(v49, 1, 0LL);
              std::wstring::_Tidy(v48, 1, 0LL);
              std::wstring::_Tidy(v47, 1, 0LL);
              std::wstring::_Tidy(v46, 1, 0LL);
              std::wstring::_Tidy(v44, 1, 0LL);
              std::wstring::_Tidy(v43, 1, 0LL);
              std::wstring::_Tidy(v42, 1, 0LL);
            }
            else
            {
              std::wstring::assign(v40, L"0;0;0;1");
            }
            Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v36);
          }
        }
        if ( *((_QWORD *)v4 + 3) < 8uLL )
          v18 = (const WCHAR *)v4;
        else
          v18 = *(const WCHAR **)v4;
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
        v24 = (const WCHAR *)v40;
        if ( v41 >= 8 )
          v24 = (const WCHAR *)v40[0];
        v32 = v24;
        v25 = (const WCHAR *)((char *)v3 + 560);
        if ( *((_QWORD *)v3 + 73) >= 8uLL )
          v25 = *(const WCHAR **)v25;
        v33 = v25;
        v26 = std::to_wstring(v45, *((unsigned int *)v3 + 130));
        if ( *(_QWORD *)(v26 + 24) >= 8uLL )
          v26 = *(_QWORD *)v26;
        v34 = v26;
        if ( v23 )
        {
          if ( *((_QWORD *)v4 + 3) < 8uLL )
            v27 = (const WCHAR *)v4;
          else
            v27 = *(const WCHAR **)v4;
          v31 = v27;
        }
        else
        {
          v31 = v22;
        }
        InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
          &v31,
          (LPCWSTR *)&v34,
          &v33,
          (unsigned __int8 *)v3 + 512,
          &v32);
        std::wstring::_Tidy(v45, 1, 0LL);
        if ( v5 != v4 )
          std::wstring::assign(v5, v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v5[32] = v4[32];
        InputDialToolInfo::operator=((__int64)(v5 + 40), (__int64)(v4 + 40));
        *((_DWORD *)v5 + 28) = *((_DWORD *)v4 + 28);
        *((_DWORD *)v5 + 29) = *((_DWORD *)v4 + 29);
        v5[120] = v4[120];
        std::wstring::_Tidy(v40, 1, 0LL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x5B5,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v28);
        v2 = a2;
        v3 = v35;
      }
    }
    if ( v2 )
      ++*((_DWORD *)v3 + 117);
  }
  return 0LL;
}
