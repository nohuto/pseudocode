/*
 * XREFs of ?Api_CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KK@Z @ 0x1801DDDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1801DE464 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::UtcManaged::Api_CurrentEventGetSpecialField(
        const unsigned __int8 **a1,
        unsigned __int64 *a2,
        unsigned int a3)
{
  return Microsoft::Diagnostics::UtcManaged::CurrentEventGetSpecialField(*(&xmmword_180382A90 + 1), a1, a2, a3);
}
