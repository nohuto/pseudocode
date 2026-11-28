/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18008D89C
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008D804 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180056738 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800B8B04 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B8B74 (_Init_thread_header.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(RTL_SRWLOCK *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_18059EC70 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18059EC70);
    if ( dword_18059EC70 == -1 )
    {
      xmmword_180599380 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      xmmword_180599390 = 0LL;
      xmmword_1805993A0 = (__int128)IID_IApplicationPositionPersistence;
      xmmword_1805993B0 = 0LL;
      xmmword_1805993C0 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      xmmword_1805993D0 = 0LL;
      Init_thread_footer(&dword_18059EC70);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)&this[9],
           (__int64)&xmmword_180599380,
           3uLL);
}
