/*
 * XREFs of ?_UpdateToolUsedTelemetry@InputDialMenuStateModel@@AEAAJ_N@Z @ 0x180286568
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180281BD4 (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z @ 0x1802854EC (-_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180053B30 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18007FB08 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18014A2B4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014A2B4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18014A2F0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18014A2F0.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18014B6A0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18014F224 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x180203B1C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x18027F190 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18027F190.c)
 *     ??$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z @ 0x18027F3B4 (--$ToolUsed@PEBGPEBGPEBGAEA_NPEBG@InputDialTelemetry@InputDial@@SAX$$QEAPEBG00AEA_N0@Z.c)
 *     ??$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z @ 0x18027F4CC (--$ToolUsedCount@AEAI@InputDialTelemetry@InputDial@@SAXAEAI@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027FCFC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z @ 0x180280220 (--4InputDialToolInfo@@QEAAAEAU0@AEBU0@@Z.c)
 *     CreateCustomToolKeysData @ 0x18028106C (CreateCustomToolKeysData.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x180286ED0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@I@Z.c)
 *     ?GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Input@Data@Windows@@PEA_N@Z @ 0x18029A628 (-GetVirtualKeysForCurrentApp@InputGlobalToolHandler@@QEBAJPEAURadialControllerActionTriggers@Inp.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall InputDialMenuStateModel::_UpdateToolUsedTelemetry(
        InputDialMenuStateModel *this,
        bool fromRotateEvent)
{
  bool v2; // r13
  InputDialMenuStateModel *v3; // rsi
  InputDialMenuStateModel::SelectedToolUsageInfo *p_selectedTool; // r14
  InputDialMenuStateModel::SelectedToolUsageInfo *p_lastUsedTool; // r15
  unsigned int Id; // eax
  const wchar_t *v7; // r8
  std::wstring *v8; // rax
  std::wstring *v9; // rax
  std::wstring *v10; // rax
  std::wstring *v11; // rax
  std::wstring *v12; // rax
  HRESULT VirtualKeysForCurrentApp; // eax
  const wchar_t *v14; // r8
  std::wstring *v15; // rax
  std::wstring *v16; // rax
  std::wstring *v17; // rax
  std::wstring *v18; // rax
  std::wstring *v19; // rax
  const WCHAR *Ptr; // rbx
  __int64 v21; // rax
  __int64 v22; // r12
  int StringOrdinal; // eax
  wchar_t *v24; // rbx
  char v25; // r12
  std::wstring *p_customToolField; // rax
  wchar_t *Buf; // rax
  std::wstring *v28; // rax
  wchar_t *v29; // rax
  const char *v30; // r9
  bool found; // [rsp+30h] [rbp-1D8h] BYREF
  wchar_t *appId; // [rsp+38h] [rbp-1D0h] BYREF
  wchar_t *customToolKeys; // [rsp+40h] [rbp-1C8h] BYREF
  wchar_t *localizedName; // [rsp+48h] [rbp-1C0h] BYREF
  wchar_t *toolId; // [rsp+50h] [rbp-1B8h] BYREF
  InputDialMenuStateModel *v37; // [rsp+58h] [rbp-1B0h]
  Windows::Data::Input::RadialControllerActionTriggers toolKeys; // [rsp+60h] [rbp-1A8h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-158h]
  std::wstring customToolField; // [rsp+B8h] [rbp-150h] BYREF
  std::wstring click; // [rsp+D8h] [rbp-130h] BYREF
  std::wstring rotateLeft; // [rsp+F8h] [rbp-110h] BYREF
  std::wstring rotateRight; // [rsp+118h] [rbp-F0h] BYREF
  std::wstring result; // [rsp+138h] [rbp-D0h] BYREF
  std::wstring v45; // [rsp+158h] [rbp-B0h] BYREF
  std::wstring v46; // [rsp+178h] [rbp-90h] BYREF
  std::wstring v47; // [rsp+198h] [rbp-70h] BYREF
  std::wstring v48; // [rsp+1B8h] [rbp-50h] BYREF
  void *retaddr; // [rsp+208h] [rbp+0h]

  v39 = -2LL;
  v2 = fromRotateEvent;
  v3 = this;
  v37 = this;
  if ( fromRotateEvent || !this->_selectedTool.IsGlobal || this->_selectedTool.ToolInfo.Id - 1 <= 1 )
  {
    p_selectedTool = &this->_selectedTool;
    p_lastUsedTool = &this->_lastUsedTool;
    if ( (unsigned int)std::wstring::compare(&this->_lastUsedTool.AppId, &this->_selectedTool.AppId)
      || p_lastUsedTool->ToolInfo.Id != p_selectedTool->ToolInfo.Id
      || p_lastUsedTool->IsGlobal != p_selectedTool->IsGlobal
      || v3->_selectedTool.AppFocusChanged
      || !v3->_lastUsedTool.AppId._Mysize )
    {
      v3->_selectedTool.AppFocusChanged = 0;
      if ( v3->_lastUsedTool.AppId._Mysize )
      {
        InputDial::InputDialTelemetry::ToolUsedCount<unsigned int &>((wil::details::static_lazy<InputDial::InputDialTelemetry> *)&v3->_lastUsedTool.UsageCount);
        v3->_lastUsedTool.UsageCount = 0;
      }
      try
      {
        if ( !v3->_selectedTool.AppId._Mysize )
          std::wstring::assign(&p_selectedTool->AppId, L"Global");
        customToolField._Myres = 7LL;
        customToolField._Mysize = 0LL;
        customToolField._Bx._Buf[0] = 0;
        if ( v3->_selectedTool.IsGlobal )
        {
          Id = v3->_selectedTool.ToolInfo.Id;
          if ( Id == 7 )
          {
            CreateCustomToolKeysData(&rotateRight, &v3->_globalToolsHandler._Ptr->_rotateRightVKs);
            CreateCustomToolKeysData(&rotateLeft, &v3->_globalToolsHandler._Ptr->_rotateLeftVKs);
            CreateCustomToolKeysData(&click, &v3->_globalToolsHandler._Ptr->_clickVKs);
            v8 = std::operator+<unsigned short>(&result, &rotateRight, v7);
            v9 = std::operator+<unsigned short>(&v48, v8, &rotateLeft);
            v10 = std::operator+<unsigned short>(&v47, v9, L";");
            v11 = std::operator+<unsigned short>(&v46, v10, &click);
            v12 = std::operator+<unsigned short>(&v45, v11, L";0");
            std::wstring::assign(&customToolField, v12);
            std::wstring::_Tidy(&v45, 1, 0LL);
            std::wstring::_Tidy(&v46, 1, 0LL);
            std::wstring::_Tidy(&v47, 1, 0LL);
            std::wstring::_Tidy(&v48, 1, 0LL);
            std::wstring::_Tidy(&result, 1, 0LL);
            std::wstring::_Tidy(&click, 1, 0LL);
            std::wstring::_Tidy(&rotateLeft, 1, 0LL);
            std::wstring::_Tidy(&rotateRight, 1, 0LL);
          }
          else if ( Id - 256 <= 0xFF )
          {
            memset(&toolKeys, 0, sizeof(toolKeys));
            found = 0;
            VirtualKeysForCurrentApp = InputGlobalToolHandler::GetVirtualKeysForCurrentApp(
                                         v3->_globalToolsHandler._Ptr,
                                         &toolKeys,
                                         &found);
            if ( VirtualKeysForCurrentApp < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x58Eu,
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                VirtualKeysForCurrentApp);
            if ( found )
            {
              CreateCustomToolKeysData(&click, &toolKeys.right);
              CreateCustomToolKeysData(&rotateLeft, &toolKeys.left);
              CreateCustomToolKeysData(&rotateRight, &toolKeys.click);
              v15 = std::operator+<unsigned short>(&v45, &click, v14);
              v16 = std::operator+<unsigned short>(&v46, v15, &rotateLeft);
              v17 = std::operator+<unsigned short>(&v47, v16, L";");
              v18 = std::operator+<unsigned short>(&v48, v17, &rotateRight);
              v19 = std::operator+<unsigned short>(&result, v18, L";1");
              std::wstring::assign(&customToolField, v19);
              std::wstring::_Tidy(&result, 1, 0LL);
              std::wstring::_Tidy(&v48, 1, 0LL);
              std::wstring::_Tidy(&v47, 1, 0LL);
              std::wstring::_Tidy(&v46, 1, 0LL);
              std::wstring::_Tidy(&v45, 1, 0LL);
              std::wstring::_Tidy(&rotateRight, 1, 0LL);
              std::wstring::_Tidy(&rotateLeft, 1, 0LL);
              std::wstring::_Tidy(&click, 1, 0LL);
            }
            else
            {
              std::wstring::assign(&customToolField, L"0;0;0;1");
            }
            Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&toolKeys);
          }
        }
        if ( p_selectedTool->AppId._Myres < 8 )
          Ptr = (const WCHAR *)p_selectedTool;
        else
          Ptr = p_selectedTool->AppId._Bx._Ptr;
        v21 = -1LL;
        do
          ++v21;
        while ( Ptr[v21] );
        v22 = v21;
        if ( v21 && Ptr[v22 - 1] == 92 )
          LODWORD(v21) = v21 - 1;
        StringOrdinal = FindStringOrdinal(0x800000u, Ptr, v21, L"\\", 1, 1);
        if ( StringOrdinal == -1 )
          v24 = (wchar_t *)&Ptr[v22];
        else
          v24 = (wchar_t *)&Ptr[StringOrdinal + 1];
        if ( !v24 || (v25 = 0, !*v24) )
          v25 = 1;
        p_customToolField = &customToolField;
        if ( customToolField._Myres >= 8 )
          p_customToolField = (std::wstring *)customToolField._Bx._Ptr;
        customToolKeys = (wchar_t *)p_customToolField;
        Buf = v3->_selectedTool.ToolInfo.Text._Bx._Buf;
        if ( v3->_selectedTool.ToolInfo.Text._Myres >= 8 )
          Buf = *(wchar_t **)Buf;
        localizedName = Buf;
        v28 = std::to_wstring(&result, v3->_selectedTool.ToolInfo.Id);
        if ( v28->_Myres >= 8 )
          v28 = (std::wstring *)v28->_Bx._Ptr;
        toolId = (wchar_t *)v28;
        if ( v25 )
        {
          if ( p_selectedTool->AppId._Myres < 8 )
            v29 = (wchar_t *)p_selectedTool;
          else
            v29 = p_selectedTool->AppId._Bx._Ptr;
          appId = v29;
        }
        else
        {
          appId = v24;
        }
        InputDial::InputDialTelemetry::ToolUsed<unsigned short const *,unsigned short const *,unsigned short const *,bool &,unsigned short const *>(
          (const wchar_t **)&appId,
          (const wchar_t **)&toolId,
          (const wchar_t **)&localizedName,
          &v3->_selectedTool.IsGlobal,
          (const wchar_t **)&customToolKeys);
        std::wstring::_Tidy(&result, 1, 0LL);
        if ( p_lastUsedTool != p_selectedTool )
          std::wstring::assign(&p_lastUsedTool->AppId, &p_selectedTool->AppId, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        p_lastUsedTool->IsGlobal = p_selectedTool->IsGlobal;
        InputDialToolInfo::operator=(&p_lastUsedTool->ToolInfo, &p_selectedTool->ToolInfo);
        p_lastUsedTool->ActiveToolIndex = p_selectedTool->ActiveToolIndex;
        p_lastUsedTool->UsageCount = p_selectedTool->UsageCount;
        p_lastUsedTool->AppFocusChanged = p_selectedTool->AppFocusChanged;
        std::wstring::_Tidy(&customToolField, 1, 0LL);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          0x5B5u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          v30);
        v2 = fromRotateEvent;
        v3 = v37;
      }
    }
    if ( v2 )
      ++v3->_lastUsedTool.UsageCount;
  }
  return 0LL;
}
