/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x18007E3F8
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007E354 (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800533AC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800555A4 (-CSwitcherNotificationService_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(IUnknown *punkSite)
{
  IUnknown *v1; // rbx
  IUnknown_vtbl *v3; // rcx
  __int64 result; // rax

  v1 = punkSite + 17;
  v3 = punkSite[17].__vftable;
  if ( v3 )
  {
    v1->__vftable = 0LL;
    (*((void (__fastcall **)(IUnknown_vtbl *))v3->QueryInterface + 2))(v3);
  }
  result = CSwitcherNotificationService_CreateInstance((const struct _GUID *)v3, (void **)&v1->__vftable);
  if ( (int)result >= 0 )
  {
    IUnknown_SetSite((IUnknown *)v1->__vftable, punkSite);
    if ( dword_1805D5720 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 64LL) )
    {
      Init_thread_header(&dword_1805D5720);
      if ( dword_1805D5720 == -1 )
      {
        qword_1805CFF80 = 0LL;
        xmmword_1805CFF70 = xmmword_1804F2B78;
        qword_1805CFF88 = 0LL;
        xmmword_1805CFF90 = xmmword_1804F2B68;
        qword_1805CFFA0 = (__int64)v1->__vftable;
        qword_1805CFFA8 = 0LL;
        Init_thread_footer(&dword_1805D5720);
      }
    }
    return CImmersiveShellComponent::RegisterServiceInformation(
             (CImmersiveShellComponent *)&punkSite[3],
             (__int64)&xmmword_1805CFF70,
             2uLL);
  }
  return result;
}
