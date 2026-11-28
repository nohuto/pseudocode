/*
 * XREFs of ?AttemptStoreRepairAsync@@YAJXZ @ 0x180128A5C
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x18011ED00 (-ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z.c)
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180126D80 (-MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVAT.c)
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z @ 0x180127590 (-TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801286E4 (--$ActivateInstance@V-$ComPtr@UIAppInstallManager@InstallControl@Preview@Store@ApplicationModel@.c)
 */

__int64 AttemptStoreRepairAsync(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v10; // rbx
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-29h]
  HSTRING string; // [rsp+40h] [rbp-9h] BYREF
  unsigned int v17; // [rsp+48h] [rbp-1h] BYREF
  __int64 v18; // [rsp+50h] [rbp+7h] BYREF
  __int64 v19; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+60h] [rbp+17h] BYREF
  __int64 v21; // [rsp+68h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+27h] BYREF
  __int64 v23; // [rsp+88h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v21 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Store.Preview.InstallControl.AppInstallManager",
    0x48u,
    0x47u);
  v0 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Store::Preview::InstallControl::IAppInstallManager>>(
         v23,
         &v21);
  v1 = v0;
  if ( v0 >= 0 )
  {
    v18 = 0LL;
    v2 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 48LL))(v2, &v18);
    v1 = v3;
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 56LL))(v18, &v17);
      v1 = v3;
      if ( v3 >= 0 )
      {
        v20 = 0LL;
        v5 = 0;
        string = 0LL;
        if ( v17 )
        {
          while ( 1 )
          {
            v6 = v18;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
            v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, v5, &v20);
            v1 = v7;
            if ( v7 < 0 )
              break;
            v8 = v20;
            WindowsDeleteString(string);
            string = 0LL;
            v7 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v8 + 48LL))(v8, &string);
            v1 = v7;
            if ( v7 < 0 )
            {
              v13 = 50LL;
              goto LABEL_17;
            }
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            if ( CompareStringOrdinal(StringRawBuffer, -1, L"9WZDNCRFJBMP", -1, 1) == 2 )
              goto LABEL_19;
            if ( ++v5 >= v17 )
              goto LABEL_13;
          }
          v13 = 49LL;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
            (const char *)(unsigned int)v7);
        }
        else
        {
LABEL_13:
          v19 = 0LL;
          v10 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          v23 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"9WZDNCRFJBMP", 0xDu, 0xCu);
          LOBYTE(v11) = 1;
          LOBYTE(bIgnoreCase) = 1;
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, BOOL, __int64 *))(*(_QWORD *)v10 + 152LL))(
                  v10,
                  v23,
                  0LL,
                  v11,
                  bIgnoreCase,
                  &v19);
          v1 = v12;
          if ( v12 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
LABEL_19:
            v1 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x44,
              (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
              (const char *)(unsigned int)v12);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          }
        }
        WindowsDeleteString(string);
        string = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        goto LABEL_21;
      }
      v4 = 41LL;
    }
    else
    {
      v4 = 38LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
      (const char *)(unsigned int)v3);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x23,
    (__int64)"shell\\twinui\\activationerrorpopup\\lib\\storeremediationhelper.cpp",
    (const char *)(unsigned int)v0);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v1;
}
