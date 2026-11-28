/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180026154
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180026220 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180023E58 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(HKEY *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  if ( dword_1805AD6C0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805AD6C0);
    if ( dword_1805AD6C0 == -1 )
    {
      qword_1805A7ED0 = 0LL;
      xmmword_1805A7EC0 = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
      qword_1805A7ED8 = 0LL;
      qword_1805A7EF0 = 0LL;
      qword_1805A7EF8 = 0LL;
      xmmword_1805A7EE0 = (__int128)IID_IApplicationPositionPersistence;
      qword_1805A7F10 = 0LL;
      qword_1805A7F18 = 0LL;
      xmmword_1805A7F00 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
      Init_thread_footer(&dword_1805AD6C0);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(this + 9),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1805A7EC0,
           3u);
}
