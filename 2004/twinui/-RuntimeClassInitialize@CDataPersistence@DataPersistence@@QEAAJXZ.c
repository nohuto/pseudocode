/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18008CFBC
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008CF24 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18005630C (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(RTL_SRWLOCK *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_18059EBB0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18059EBB0);
    if ( dword_18059EBB0 == -1 )
    {
      xmmword_1805992F0 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      xmmword_180599300 = 0LL;
      xmmword_180599310 = (__int128)IID_IApplicationPositionPersistence;
      xmmword_180599320 = 0LL;
      xmmword_180599330 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      xmmword_180599340 = 0LL;
      Init_thread_footer(&dword_18059EBB0);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)&this[9],
           (__int64)&xmmword_1805992F0,
           3uLL);
}
