/*
 * XREFs of ?_EnsureApplicationActivated@CHostedApplicationActivationManager@@AEAAJPEBG0PEAUIInspectable@@@Z @ 0x18010F7AC
 * Callers:
 *     ?ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x18010DB40 (-ActivateHostedApplicationByAppIDWithOptions@CHostedApplicationActivationManager@@UEAAJW4ACTIVAT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsLegacyApp@@YAJPEBGPEA_N@Z @ 0x18010E9AC (-IsLegacyApp@@YAJPEBGPEA_N@Z.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18010F2F0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18010F61C (-_CreateWindowFactory@CHostedApplicationActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostedApplicationActivationManager::_EnsureApplicationActivated(
        CHostedApplicationActivationManager *this,
        CallerIdentity *a2,
        const unsigned __int16 *a3,
        struct IInspectable *a4)
{
  HRESULT Instance; // ebx
  HANDLE Event; // rbx
  char *v10; // rcx
  LPVOID v11; // rbx
  char *v12; // rcx
  HWND v13; // rcx
  struct IInspectable *v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  bool v18; // [rsp+90h] [rbp+30h] BYREF

  ppv[1] = (LPVOID)-2LL;
  Instance = *((_QWORD *)this + 29) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 29) )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    v10 = (char *)*((_QWORD *)this + 29);
    *((_QWORD *)this + 29) = 0LL;
    if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v10);
    *((_QWORD *)this + 29) = Event;
    if ( Event || (Instance = ResultFromKnownLastError(), Instance >= 0) )
    {
      ppv[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)ppv);
      Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
      if ( Instance < 0 )
        goto LABEL_18;
      v16 = 0LL;
      v11 = ppv[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
                   v11,
                   &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651,
                   &GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651,
                   &v16);
      if ( Instance >= 0 )
      {
        Instance = IsLegacyApp(a2, &v18);
        if ( Instance >= 0 )
          goto LABEL_12;
        if ( (*((_BYTE *)this + 216) & 1) != 0 )
          Instance = 0;
        if ( Instance >= 0 )
        {
LABEL_12:
          v15 = 0LL;
          if ( v18 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
            Instance = CHostedApplicationActivationManager::_CreateWindowFactory(this, &v15);
          }
          if ( Instance >= 0 )
            Instance = (*(__int64 (__fastcall **)(__int64, CallerIdentity *, const unsigned __int16 *, struct IInspectable *, char *, struct IInspectable *))(*(_QWORD *)v16 + 24LL))(
                         v16,
                         a2,
                         a3,
                         a4,
                         (char *)this + 56,
                         v15);
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      if ( Instance < 0 )
      {
LABEL_18:
        v12 = (char *)*((_QWORD *)this + 29);
        *((_QWORD *)this + 29) = 0LL;
        if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v12);
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)ppv);
      if ( Instance >= 0 )
        return (unsigned int)SHProcessMessagesUntilEvent(v13, *((void **)this + 29), 0x3E8u);
    }
  }
  return (unsigned int)Instance;
}
