/*
 * XREFs of ??$ValidateRecord@UResourceIndex@@@ResourceHolder@@QEBA_NPEBXK@Z @ 0x18025EE80
 * Callers:
 *     ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x1802600EC (-ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x180260028 (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 */

char __fastcall ResourceHolder::ValidateRecord<ResourceIndex>(ResourceHolder *a1, const void *a2, unsigned int a3)
{
  char v3; // r10
  char v4; // al

  v3 = 0;
  if ( a3 <= 0x1FFFFFFF )
  {
    v4 = ResourceHolder::ValidateBytes(a1, a2, 8 * a3);
    if ( v4 != v3 )
      return 1;
  }
  return v3;
}
