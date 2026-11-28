/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180175070
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180173EAC (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x1801751B4 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(HKEY *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence((DataPersistence::CDataPersistence *)this);
  RegCreateKeyExW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\WindowSizing",
    0,
    0LL,
    0,
    0xF003Fu,
    0LL,
    this + 24,
    0LL);
  RegCreateKeyExW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
    0,
    0LL,
    0,
    0xF003Fu,
    0LL,
    this + 23,
    0LL);
  if ( dword_18055D23C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index) + 4LL) )
  {
    Init_thread_header(&dword_18055D23C);
    if ( dword_18055D23C == -1 )
    {
      qword_18055BFE0 = 0LL;
      xmmword_18055BFD0 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      qword_18055BFE8 = 0LL;
      qword_18055C000 = 0LL;
      qword_18055C008 = 0LL;
      xmmword_18055BFF0 = (__int128)IID_IApplicationPositionPersistence;
      qword_18055C020 = 0LL;
      qword_18055C028 = 0LL;
      xmmword_18055C010 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      Init_thread_footer(&dword_18055D23C);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(this + 9),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18055BFD0,
           3LL);
}
