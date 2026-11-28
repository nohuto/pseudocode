/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18028D8D0
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180288750 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18028B184 (--0-$IterableRangeNoThrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18028B4D4 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18028F77C (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x18028FAB0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180291924 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x180291AD8 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18029ED18 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::SetDefaultMenuItems(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        Windows::Foundation::Collections::IIterable<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> *globalItems)
{
  HRESULT active; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  int v9; // edi
  char v10; // al
  InputDialMenuStateModel *v11; // rcx
  HRESULT v12; // eax
  HRESULT v13; // eax
  HRESULT v14; // eax
  unsigned int v15; // edx
  _BYTE v17[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> > globalItemIterator; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  std::vector<InputDialMenuItem> globalTools; // [rsp+48h] [rbp-B8h] BYREF
  wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> v21; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  InputDialMenuItem currentTool; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v22 = -2LL;
  hr = 0;
  InputDial::InputDialTraceProvider::Info(
    (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inputdi"
                                                                    "alstatemachine.cpp",
    "na",
    0x19Fu,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  memset(&globalTools, 0, sizeof(globalTools));
  globalItemIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&globalItemIterator);
  active = globalItems->QueryInterface(
             globalItems,
             &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da,
             (void **)&globalItemIterator);
  v7 = active;
  if ( active >= 0 )
  {
    wil::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::IterableRangeNoThrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      &v21,
      globalItemIterator.ptr_,
      &hr);
    v9 = (v21.m_iterator.ptr_ != 0LL) - 1;
    while ( 1 )
    {
      if ( *v21.m_result < 0 || (v10 = 1, v9 == -1) )
        v10 = 0;
      if ( !v10 )
        break;
      currentTool.IconText._Myres = 7LL;
      currentTool.IconText._Mysize = 0LL;
      currentTool.IconText._Bx._Buf[0] = 0;
      currentTool.Text._Myres = 7LL;
      currentTool.Text._Mysize = 0LL;
      currentTool.Text._Bx._Buf[0] = 0;
      memset(&currentTool.IconPixelData, 0, 34);
      currentTool.FontFamilyName._Myres = 7LL;
      currentTool.FontFamilyName._Mysize = 0LL;
      currentTool.FontFilePath._Myres = 7LL;
      currentTool.FontFilePath._Mysize = 0LL;
      currentTool.FontFilePath._Bx._Buf[0] = 0;
      if ( v21.m_element.m_value )
      {
        if ( v21.m_element.m_value == RadialControllerSystemMenuItemKind_Zoom )
        {
          v12 = InputDialMenuStateModel::_AddGlobalTool(0LL, Zoom, 0x33F9u, &word_180593CF0, &globalTools);
          v7 = v12;
          if ( v12 < 0 )
          {
            v15 = 429;
            goto LABEL_33;
          }
        }
        else if ( v21.m_element.m_value == RadialControllerSystemMenuItemKind_UndoRedo )
        {
          v12 = InputDialMenuStateModel::_AddGlobalTool(
                  (InputDialMenuStateModel *)(unsigned int)(v21.m_element.m_value - 2),
                  UndoRedo,
                  0x33F7u,
                  &word_180593CF4,
                  &globalTools);
          v7 = v12;
          if ( v12 < 0 )
          {
            v15 = 432;
            goto LABEL_33;
          }
        }
        else
        {
          v11 = (InputDialMenuStateModel *)(unsigned int)(v21.m_element.m_value - 3);
          if ( v21.m_element.m_value == RadialControllerSystemMenuItemKind_Volume )
          {
            v12 = InputDialMenuStateModel::_AddGlobalTool(v11, Volume, 0x33F6u, &word_180593CFC, &globalTools);
            v7 = v12;
            if ( v12 < 0 )
            {
              v15 = 435;
              goto LABEL_33;
            }
          }
          else if ( v21.m_element.m_value == RadialControllerSystemMenuItemKind_NextPreviousTrack )
          {
            v12 = InputDialMenuStateModel::_AddGlobalTool(v11, NextPreviousTrack, 0x33F8u, &icon, &globalTools);
            v7 = v12;
            if ( v12 < 0 )
            {
              v15 = 438;
LABEL_33:
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                v15,
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                v12);
              InputDialMenuItem::~InputDialMenuItem(&currentTool);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v21);
              goto LABEL_42;
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanage"
                                                                              "r\\inputdialstatemachine.cpp",
              "na",
              0x1B9u,
              "SetDefaultMenuItems: Adding incorrect Tool");
          }
        }
      }
      else
      {
        v12 = InputDialMenuStateModel::_AddGlobalTool(0LL, Scroll, 0x33F5u, &word_180593CF8, &globalTools);
        v7 = v12;
        if ( v12 < 0 )
        {
          v15 = 426;
          goto LABEL_33;
        }
      }
      InputDialMenuItem::~InputDialMenuItem(&currentTool);
      v13 = v21.m_iterator.ptr_->MoveNext(v21.m_iterator.ptr_, v17);
      *v21.m_result = v13;
      if ( v13 >= 0
        && v17[0]
        && (v14 = v21.m_iterator.ptr_->get_Current(
                    v21.m_iterator.ptr_,
                    (Windows::UI::Input::RadialControllerSystemMenuItemKind *)&v21.m_element),
            *v21.m_result = v14,
            v14 >= 0) )
      {
        ++v9;
      }
      else
      {
        v9 = -1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v21);
    active = AppCustomizedMenuMap::SetGlobalTools(&this->_appCustomizedMenuMap, viewWindow, &globalTools);
    v7 = active;
    if ( active >= 0 )
    {
      active = InputDialMenuStateModel::_DismissMenu(this);
      v7 = active;
      if ( active >= 0 )
      {
        active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, viewWindow);
        v7 = active;
        if ( active >= 0 )
        {
          v7 = 0;
          goto LABEL_42;
        }
        v8 = 452;
      }
      else
      {
        v8 = 448;
      }
    }
    else
    {
      v8 = 447;
    }
  }
  else
  {
    v8 = 419;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v8,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&globalItemIterator);
  std::vector<InputDialMenuItem>::_Tidy(&globalTools);
  return v7;
}
