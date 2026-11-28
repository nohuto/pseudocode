/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180330890
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x18032F9E0 (-OnShown@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180081200 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x180143694 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803254E4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ConstructStringFromCurrentDll @ 0x180415118 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdaterUI::put_Title(CCachedFileUpdaterUI *this, HSTRING__ *hstrValue)
{
  int v4; // eax
  int v5; // esi
  HRESULT v6; // r9d
  unsigned int v7; // edx
  HRESULT v8; // eax
  HSTRING__ *hstring; // rbx
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v11; // rdi
  int v12; // eax
  wchar_t *psz; // rdi
  HRESULT v14; // r9d
  unsigned int v15; // edx
  HRESULT v16; // eax
  CMemString<CMemString_PolicyLocalMem> formattedWindowTitleLocalAlloc; // [rsp+20h] [rbp-10h] BYREF
  __int64 v19; // [rsp+28h] [rbp-8h]
  void *retaddr; // [rsp+48h] [rbp+18h]
  Windows::Internal::String formattedWindowTitle; // [rsp+50h] [rbp+20h] BYREF
  Windows::Internal::String appName; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> spView; // [rsp+68h] [rbp+38h] BYREF

  v19 = -2LL;
  spView.ptr_ = 0LL;
  v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         &this->_wpView,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv> >)&spView);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = v4;
    v7 = 34;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v6);
    goto LABEL_30;
  }
  if ( hstrValue )
  {
    formattedWindowTitleLocalAlloc._psz = (wchar_t *)hstrValue;
    Windows::Internal::String::Release(&this->m_appProvidedWindowTitle);
    LODWORD(formattedWindowTitle._hstring) = 0;
    WindowsStringHasEmbeddedNull(hstrValue, (BOOL *)&formattedWindowTitle);
    if ( LODWORD(formattedWindowTitle._hstring) )
    {
      v5 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
    }
    else
    {
      v5 = Windows::Internal::String::Initialize(
             &this->m_appProvidedWindowTitle,
             (HSTRING *)&formattedWindowTitleLocalAlloc);
    }
    if ( v5 < 0 )
    {
      v6 = v5;
      v7 = 39;
      goto LABEL_9;
    }
  }
  appName._hstring = 0LL;
  v8 = spView.ptr_->GetAppName(spView.ptr_, (HSTRING__ **)&appName);
  v5 = v8;
  if ( v8 >= 0 )
  {
    hstring = 0LL;
    formattedWindowTitle._hstring = 0LL;
    if ( this->m_appProvidedWindowTitle._hstring )
    {
      formattedWindowTitleLocalAlloc._psz = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(this->m_appProvidedWindowTitle._hstring, 0LL);
      v11 = WindowsGetStringRawBuffer(appName._hstring, 0LL);
      LocalFree(0LL);
      v12 = ConstructStringFromCurrentDll(&formattedWindowTitleLocalAlloc._psz, 0x23F8u, v11, StringRawBuffer);
      v5 = v12;
      psz = formattedWindowTitleLocalAlloc._psz;
      if ( v12 < 0 )
      {
        v14 = v12;
        v15 = 52;
LABEL_20:
        wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v14);
        LocalFree(psz);
        goto LABEL_26;
      }
      if ( formattedWindowTitleLocalAlloc._psz )
      {
        v5 = Windows::Internal::String::_InitializeHelper(&formattedWindowTitle, formattedWindowTitleLocalAlloc._psz);
        hstring = formattedWindowTitle._hstring;
      }
      else
      {
        v5 = -2147467261;
      }
      if ( v5 < 0 )
      {
        v14 = v5;
        v15 = 55;
        goto LABEL_20;
      }
      LocalFree(psz);
    }
    else
    {
      hstring = appName._hstring;
      appName._hstring = 0LL;
      WindowsDeleteString(0LL);
      formattedWindowTitle._hstring = hstring;
    }
    v16 = spView.ptr_->SetTitle(spView.ptr_, hstring);
    v5 = v16;
    if ( v16 >= 0 )
      v5 = 0;
    else
      wil::details::in1diag3::Return_Hr(retaddr, 0x41u, "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v16);
LABEL_26:
    if ( hstring )
      WindowsDeleteString(hstring);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x2Cu, "shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp", v8);
LABEL_28:
  if ( appName._hstring )
    WindowsDeleteString(appName._hstring);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spView);
  return (unsigned int)v5;
}
