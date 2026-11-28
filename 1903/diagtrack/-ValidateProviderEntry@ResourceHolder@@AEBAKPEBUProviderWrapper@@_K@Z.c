/*
 * XREFs of ?ValidateProviderEntry@ResourceHolder@@AEBAKPEBUProviderWrapper@@_K@Z @ 0x18028AF70
 * Callers:
 *     ?Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z @ 0x18028A9D4 (-Open@ResourceHolder@@QEAAKPEB_W00PEBU_GUID@@_N@Z.c)
 * Callees:
 *     ?ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z @ 0x18028AEAC (-ValidateBytes@ResourceHolder@@AEBA_NPEBXK@Z.c)
 */

__int64 __fastcall ResourceHolder::ValidateProviderEntry(
        ResourceHolder *this,
        const struct ProviderWrapper *a2,
        unsigned __int64 a3)
{
  char *v3; // r9
  unsigned int v4; // r8d

  if ( *(_DWORD *)a2 == 1414939991
    && (v3 = (char *)a2 + *((unsigned int *)a2 + 1), v3 >= (char *)a2)
    && (unsigned __int64)v3 <= a3
    && (v4 = *(_DWORD *)(*((_QWORD *)this + 2) + 12LL), v4 <= 0x1FFFFFFF)
    && ResourceHolder::ValidateBytes(this, (unsigned __int64)a2, 8 * v4) )
  {
    return 0LL;
  }
  else
  {
    return 13LL;
  }
}
