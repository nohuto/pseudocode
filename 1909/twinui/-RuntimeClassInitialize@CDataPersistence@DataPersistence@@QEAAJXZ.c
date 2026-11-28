/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180014D68
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180014CD4 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180014E9C (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_1805D5758 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D5758);
    if ( dword_1805D5758 == -1 )
    {
      qword_1805D0010 = 0LL;
      xmmword_1805D0000 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      qword_1805D0018 = 0LL;
      qword_1805D0030 = 0LL;
      qword_1805D0038 = 0LL;
      xmmword_1805D0020 = (__int128)IID_IApplicationPositionPersistence;
      qword_1805D0050 = 0LL;
      qword_1805D0058 = 0LL;
      xmmword_1805D0040 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      Init_thread_footer(&dword_1805D5758);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (DataPersistence::CDataPersistence *)((char *)this + 72),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1805D0000,
           3u);
}
