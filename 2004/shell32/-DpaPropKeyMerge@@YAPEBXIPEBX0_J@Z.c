/*
 * XREFs of ?DpaPropKeyMerge@@YAPEBXIPEBX0_J@Z @ 0x1803B8CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

_DWORD *__fastcall DpaPropKeyMerge(void *uMsg, _DWORD *pvDest, void *pvSrc, LPARAM lParam)
{
  int v5; // eax
  _DWORD *v6; // rcx
  void *v8; // [rsp+20h] [rbp-18h] BYREF

  if ( (_DWORD)uMsg != 3 )
    return pvDest;
  v5 = CTLocalAllocPolicy::Alloc(uMsg, 64, 0x14uLL, &v8);
  v6 = 0LL;
  if ( v5 >= 0 )
  {
    v6 = v8;
    *(_OWORD *)v8 = *(_OWORD *)pvDest;
    v6[4] = pvDest[4];
  }
  return v6;
}
