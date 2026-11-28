/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x18008A128
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008A094 (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C530 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C5A0 (_Init_thread_header.c)
 */

__int64 __fastcall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                            + (unsigned int)tls_index)
                                                                                          + 64LL) )
  {
    Init_thread_header(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA == -1 )
    {
      qword_1805A7FB0 = 0LL;
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
      qword_1805A7FB8 = 0LL;
      qword_1805A7FD0 = 0LL;
      qword_1805A7FD8 = 0LL;
      xmmword_1805A7FC0 = *(_OWORD *)&SID_SearchServicesProvider.Revision;
      Init_thread_footer(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSearchServicesProvider *)((char *)this + 32),
           (__int64)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2uLL);
}
