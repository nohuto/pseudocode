/*
 * XREFs of ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180088AAC
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180022260 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     ?Install_AdvancedShellSettings@@YAXXZ @ 0x18027EEE0 (-Install_AdvancedShellSettings@@YAXXZ.c)
 * Callees:
 *     ?_IsUpToDate@CachedShellState@@AEAAHXZ @ 0x180086D40 (-_IsUpToDate@CachedShellState@@AEAAHXZ.c)
 *     ?Destroy@CachedShellState@@QEAAXXZ @ 0x180086D70 (-Destroy@CachedShellState@@QEAAXXZ.c)
 *     ?Create@CachedShellState@@CAPEAV1@PEAH@Z @ 0x180088D84 (-Create@CachedShellState@@CAPEAV1@PEAH@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x180088F04 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 */

struct CachedShellState *__fastcall CachedShellState::Get(int *a1)
{
  CachedShellState *v1; // rax
  CachedShellState *v3; // rbx
  HLOCAL *v5; // rcx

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
        if ( CachedShellState::_IsUpToDate(g_pcssCache) )
        {
          v3 = g_pcssCache;
LABEL_9:
          ReleaseSRWLockExclusive(&g_srwCachedShellState);
          AcquireSRWLockShared(&g_srwCachedShellState);
          goto LABEL_4;
        }
        v5 = (HLOCAL *)g_pcssCache;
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
        if ( !qword_18067ADF8 || !CachedShellState::_IsUpToDate((CachedShellState *)&CachedShellState::s_cssDefault) )
        {
          qword_18067ADF8 = (__int64)&CachedShellState::s_rssDefault;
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
