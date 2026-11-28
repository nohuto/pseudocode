/*
 * XREFs of ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18003999C
 * Callers:
 *     AppXGetPackageCapabilities @ 0x180009FC0 (AppXGetPackageCapabilities.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000A5B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     LocalFree @ 0x180039530 (LocalFree.c)
 */

void __fastcall ReservedForLocalUse::FreeSidsInSidArray(HLOCAL *this, void **a2)
{
  __int64 v3; // rdi

  if ( (_DWORD)a2 )
  {
    v3 = (unsigned int)a2;
    do
    {
      if ( *this )
        LocalFree(*this);
      *this++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
}
