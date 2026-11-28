/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18007CBD4
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800B4770 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18007C7CC (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  RegCreateKeyExW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\WindowSizing",
    0,
    0LL,
    0,
    0xF003Fu,
    0LL,
    &this->_shkeyWindowSizingAppData._obj,
    0LL);
  RegCreateKeyExW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
    0,
    0LL,
    0,
    0xF003Fu,
    0LL,
    &this->_shkeyPositionAppData._obj,
    0LL);
  if ( dword_180636598 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_180636598);
    if ( dword_180636598 == -1 )
    {
      s_rgServices_0[0].punk = 0LL;
      s_rgServices_0[0].guidService = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      *(_QWORD *)&s_rgServices_0[0].dwCookie = 0LL;
      s_rgServices_0[1].punk = 0LL;
      *(_QWORD *)&s_rgServices_0[1].dwCookie = 0LL;
      s_rgServices_0[1].guidService = IID_IApplicationPositionPersistence;
      s_rgServices_0[2].punk = 0LL;
      *(_QWORD *)&s_rgServices_0[2].dwCookie = 0LL;
      s_rgServices_0[2].guidService = GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      Init_thread_footer(&dword_180636598);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
           (__int64)s_rgServices_0,
           3uLL);
}
