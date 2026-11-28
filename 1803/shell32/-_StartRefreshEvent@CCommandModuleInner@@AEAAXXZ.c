/*
 * XREFs of ?_StartRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1800C493C
 * Callers:
 *     ?_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800C4AEC (-_InitRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_StartRefreshEvent(CCommandModuleInner *this)
{
  void **v1; // rbx
  void *v3; // rcx

  v1 = (void **)((char *)this + 272);
  v3 = (void *)*((_QWORD *)this + 34);
  if ( v3
    || (IUnknown_QueryService(
          *((IUnknown **)this + 26),
          &IID_ITrackEvents,
          &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
          v1),
        (v3 = *v1) != 0LL) )
  {
    (*(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
      v3,
      L"FolderBandModuleInner",
      0LL,
      0LL);
  }
}
