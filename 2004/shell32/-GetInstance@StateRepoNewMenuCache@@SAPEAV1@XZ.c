/*
 * XREFs of ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x180039608
 * Callers:
 *     StateRepoNewMenuCache_RebuildCacheAsync @ 0x180039590 (StateRepoNewMenuCache_RebuildCacheAsync.c)
 *     StateRepoNewMenuCache_EnsureCacheAsync @ 0x1800B71A0 (StateRepoNewMenuCache_EnsureCacheAsync.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1804C94A4 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

struct StateRepoNewMenuCache *StateRepoNewMenuCache::GetInstance(void)
{
  StateRepoNewMenuCache *v0; // rbx
  StateRepoNewMenuCache *v1; // rax

  AcquireSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  v0 = StateRepoNewMenuCache::s_instance;
  if ( !StateRepoNewMenuCache::s_instance )
  {
    v1 = (StateRepoNewMenuCache *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v0 = v1;
    if ( v1 )
    {
      *((_DWORD *)v1 + 13) = 0;
      *(_QWORD *)v1 = 0LL;
      *((_QWORD *)v1 + 1) = 0LL;
      *((_QWORD *)v1 + 2) = 0LL;
      *((_QWORD *)v1 + 3) = 0LL;
      *((_QWORD *)v1 + 4) = 0LL;
      *((_QWORD *)v1 + 5) = 0LL;
      *((_DWORD *)v1 + 12) = 15000;
      *((_DWORD *)v1 + 13) = SHTaskPoolGetUniqueContext();
    }
    else
    {
      v0 = 0LL;
    }
    StateRepoNewMenuCache::s_instance = v0;
  }
  ReleaseSRWLockExclusive(&StateRepoNewMenuCache::s_srwLockInstance);
  return v0;
}
