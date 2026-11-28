/*
 * XREFs of ?Api_CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_K1K@Z @ 0x1801DDE10
 * Callers:
 *     <none>
 * Callees:
 *     ?CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z @ 0x1801DE688 (-CurrentEventReadArray@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_K1K@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::UtcManaged::Api_CurrentEventReadArray(
        const unsigned __int8 **a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        unsigned int a4)
{
  return Microsoft::Diagnostics::UtcManaged::CurrentEventReadArray(*(&xmmword_180382A90 + 1), a1, a2, a3, a4);
}
