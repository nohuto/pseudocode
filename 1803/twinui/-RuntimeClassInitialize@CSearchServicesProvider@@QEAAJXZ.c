/*
 * XREFs of ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ @ 0x1802F2634
 * Callers:
 *     ??$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802F21BC (--$MakeAndInitialize@VCSearchServicesProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     _Init_thread_footer @ 0x180057980 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800579EC (_Init_thread_header.c)
 */

__int64 __fastcall CSearchServicesProvider::RuntimeClassInitialize(CSearchServicesProvider *this)
{
  if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                            + tls_index)
                                                                                          + 4LL) )
  {
    Init_thread_header(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    if ( __TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA == -1 )
    {
      qword_18055C7F0 = 0LL;
      `CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices = GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd;
      qword_18055C7F8 = 0LL;
      qword_18055C810 = 0LL;
      qword_18055C818 = 0LL;
      xmmword_18055C800 = *(_OWORD *)&SID_SearchServicesProvider.Revision;
      Init_thread_footer(&__TSS0__1__RuntimeClassInitialize_CSearchServicesProvider__QEAAJXZ_4HA);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSearchServicesProvider *)((char *)this + 32),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&`CSearchServicesProvider::RuntimeClassInitialize'::`2'::s_rgServices,
           2LL);
}
