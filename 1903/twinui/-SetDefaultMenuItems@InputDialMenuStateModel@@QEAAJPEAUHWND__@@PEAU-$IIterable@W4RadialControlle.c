/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180281CF4
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18027C700 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x18027F81C (--0-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PE.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18027FB9C (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180283F74 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x1802842DC (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x180286254 (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ @ 0x18028641C (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXXZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802939E0 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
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
  InputDialMenuStateModel *v10; // rcx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  HRESULT v14; // eax
  _BYTE v16[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IIterable<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> > globalItemIterator; // [rsp+38h] [rbp-C8h] BYREF
  HRESULT hr; // [rsp+40h] [rbp-C0h] BYREF
  std::vector<InputDialMenuItem> globalTools; // [rsp+48h] [rbp-B8h] BYREF
  wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind> v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  InputDialMenuItem currentTool; // [rsp+90h] [rbp-70h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v21 = -2LL;
  hr = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1A0u,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)viewWindow);
  memset(&globalTools, 0, sizeof(globalTools));
  globalItemIterator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalItemIterator);
  active = globalItems->QueryInterface(
             globalItems,
             &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da,
             (void **)&globalItemIterator);
  v7 = active;
  if ( active >= 0 )
  {
    wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      &v20,
      globalItemIterator.ptr_,
      &hr);
    v9 = (v20.m_iterator.ptr_ != 0LL) - 1;
    while ( *v20.m_result >= 0 && v9 != -1 )
    {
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
      if ( v20.m_element.m_value )
      {
        if ( v20.m_element.m_value == RadialControllerSystemMenuItemKind_Zoom )
        {
          v11 = InputDialMenuStateModel::_AddGlobalTool(0LL, Zoom, 0x33F9u, &word_18053474C, &globalTools);
          v7 = v11;
          if ( v11 < 0 )
          {
            v12 = 430;
            goto LABEL_27;
          }
        }
        else if ( v20.m_element.m_value == RadialControllerSystemMenuItemKind_UndoRedo )
        {
          v11 = InputDialMenuStateModel::_AddGlobalTool(
                  (InputDialMenuStateModel *)(unsigned int)(v20.m_element.m_value - 2),
                  UndoRedo,
                  0x33F7u,
                  &word_1805346A4,
                  &globalTools);
          v7 = v11;
          if ( v11 < 0 )
          {
            v12 = 433;
            goto LABEL_27;
          }
        }
        else
        {
          v10 = (InputDialMenuStateModel *)(unsigned int)(v20.m_element.m_value - 3);
          if ( v20.m_element.m_value == RadialControllerSystemMenuItemKind_Volume )
          {
            v11 = InputDialMenuStateModel::_AddGlobalTool(v10, Volume, 0x33F6u, &word_18053469C, &globalTools);
            v7 = v11;
            if ( v11 < 0 )
            {
              v12 = 436;
              goto LABEL_27;
            }
          }
          else if ( v20.m_element.m_value == RadialControllerSystemMenuItemKind_NextPreviousTrack )
          {
            v11 = InputDialMenuStateModel::_AddGlobalTool(v10, NextPreviousTrack, 0x33F8u, &icon, &globalTools);
            v7 = v11;
            if ( v11 < 0 )
            {
              v12 = 439;
LABEL_27:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v12,
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                v11);
              InputDialMenuItem::~InputDialMenuItem(&currentTool);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20);
              goto LABEL_36;
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              0x1BAu,
              "SetDefaultMenuItems: Adding incorrect Tool");
          }
        }
      }
      else
      {
        v11 = InputDialMenuStateModel::_AddGlobalTool(0LL, Scroll, 0x33F5u, &word_1805346A0, &globalTools);
        v7 = v11;
        if ( v11 < 0 )
        {
          v12 = 427;
          goto LABEL_27;
        }
      }
      InputDialMenuItem::~InputDialMenuItem(&currentTool);
      v13 = v20.m_iterator.ptr_->MoveNext(v20.m_iterator.ptr_, v16);
      *v20.m_result = v13;
      if ( v13 >= 0
        && v16[0]
        && (v14 = v20.m_iterator.ptr_->get_Current(
                    v20.m_iterator.ptr_,
                    (Windows::UI::Input::RadialControllerSystemMenuItemKind *)&v20.m_element),
            *v20.m_result = v14,
            v14 >= 0) )
      {
        ++v9;
      }
      else
      {
        v9 = -1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20);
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
          goto LABEL_36;
        }
        v8 = 453;
      }
      else
      {
        v8 = 449;
      }
    }
    else
    {
      v8 = 448;
    }
  }
  else
  {
    v8 = 420;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    active);
LABEL_36:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&globalItemIterator);
  std::vector<InputDialMenuItem>::_Tidy(&globalTools);
  return v7;
}
