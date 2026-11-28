/*
 * XREFs of ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180083FD8
 * Callers:
 *     SHGetSetSettings @ 0x1800836D0 (SHGetSetSettings.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18044EF1C (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x180083F88 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x18008409C (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x1800DE7C8 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x18014F4E8 (-_IsUpToDate@CachedShellState@@AEAAHXZ.c)
 */

struct CachedShellState *__fastcall CachedShellState::Get(int *a1)
{
  CachedShellState *v1; // rax
  CachedShellState *v3; // rbx
  CachedShellState *v5; // rcx

  *a1 = 0;
  v1 = g_pcssCache;
  do
  {
    v3 = v1;
    if ( !v1 || *(_DWORD *)v1 != SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED) )
    {
      ReleaseSRWLockShared(&g_srwCachedShellState);
      AcquireSRWLockExclusive(&g_srwCachedShellState);
      if ( g_pcssCache )
      {
        if ( (unsigned int)CachedShellState::_IsUpToDate(g_pcssCache) )
        {
          v3 = g_pcssCache;
LABEL_9:
          ReleaseSRWLockExclusive(&g_srwCachedShellState);
          AcquireSRWLockShared(&g_srwCachedShellState);
          goto LABEL_4;
        }
        v5 = g_pcssCache;
        if ( g_pcssCache )
        {
          g_pcssCache = 0LL;
          CachedShellState::Destroy(v5);
        }
      }
      g_pcssCache = CachedShellState::Create(a1);
      v3 = g_pcssCache;
      if ( !g_pcssCache )
      {
        v3 = (CachedShellState *)&CachedShellState::s_cssDefault;
        if ( !qword_1805FBE78
          || !(unsigned int)CachedShellState::_IsUpToDate((CachedShellState *)&CachedShellState::s_cssDefault) )
        {
          qword_1805FBE78 = (__int64)&CachedShellState::s_rssDefault;
          CachedShellState::_UpdateSettings((CachedShellState *)&CachedShellState::s_cssDefault);
        }
      }
      goto LABEL_9;
    }
LABEL_4:
    if ( v3 == (CachedShellState *)&CachedShellState::s_cssDefault )
      break;
    v1 = g_pcssCache;
  }
  while ( v3 != g_pcssCache );
  return v3;
}
