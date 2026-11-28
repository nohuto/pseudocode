/*
 * XREFs of ??0StateRepoNewMenuCache@@QAE@XZ @ 0x69966B98
 * Callers:
 *     ?GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ @ 0x69966B15 (-GetInstance@StateRepoNewMenuCache@@SGPAV1@XZ.c)
 * Callees:
 *     <none>
 */

StateRepoNewMenuCache *__thiscall StateRepoNewMenuCache::StateRepoNewMenuCache(StateRepoNewMenuCache *this)
{
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 15000;
  *((_DWORD *)this + 7) = SHTaskPoolGetUniqueContext();
  return this;
}
