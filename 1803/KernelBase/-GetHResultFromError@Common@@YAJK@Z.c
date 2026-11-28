/*
 * XREFs of ?GetHResultFromError@Common@@YAJK@Z @ 0x18007E844
 * Callers:
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x1800D7264 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Common::GetHResultFromError(Common *this)
{
  if ( (int)this > 0 )
    LODWORD(this) = (unsigned __int16)this | 0x80070000;
  return (unsigned int)this;
}
