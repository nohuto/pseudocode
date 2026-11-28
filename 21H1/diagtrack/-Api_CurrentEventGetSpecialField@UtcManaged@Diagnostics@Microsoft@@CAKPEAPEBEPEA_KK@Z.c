/*
 * XREFs of ?Api_CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KK@Z @ 0x1801DF520
 * Callers:
 *     <none>
 * Callees:
 *     ?CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z @ 0x1801DFBA4 (-CurrentEventGetSpecialField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KK@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::UtcManaged::Api_CurrentEventGetSpecialField(
        const unsigned __int8 **a1,
        unsigned __int64 *a2,
        unsigned int a3)
{
  return Microsoft::Diagnostics::UtcManaged::CurrentEventGetSpecialField(*(&xmmword_180380900 + 1), a1, a2, a3);
}
