/*
 * XREFs of ?_s_ReleaseOverlay@CFSIconOverlayManager@@CAHPEAUFSIconOverlay@@PEAX@Z @ 0x1800B5660
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSIconOverlayManager::_s_ReleaseOverlay(__int64 *p, void *pData)
{
  __int64 v2; // rdx

  if ( p )
  {
    v2 = *p;
    *p = 0LL;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return 1LL;
}
