/*
 * XREFs of ??_ECPixelBucket@@QAEPAXI@Z @ 0x69C8B038
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z @ 0x69C8D756 (-_ComputeImageColorizationColor@CAutoColorization@@AAEXPAPAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_V@YAXPAXI@Z @ 0x6997C02D (--_V@YAXPAXI@Z.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall CPixelBucket::`vector deleting destructor'(CPixelBucket *this, unsigned int a2)
{
  char *v2; // esi

  v2 = (char *)this - 4;
  `eh vector destructor iterator'(
    (char *)this,
    0x20u,
    *((_DWORD *)this - 1),
    (void (__thiscall *)(void *))__empty_global_delete);
  operator delete[](v2);
  return v2;
}
