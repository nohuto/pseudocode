/*
 * XREFs of ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x1800F148C
 * Callers:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x1800B9BE8 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800F0D94 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800F13C0 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CCommandModuleInner::_EndRefreshEvent(CCommandModuleInner *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 35);
  if ( v1 )
    (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v1 + 24LL))(
      v1,
      L"FolderBandModuleInner",
      0LL,
      1LL);
}
