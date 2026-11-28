/*
 * XREFs of ?Api_CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@CAKPEAPEBEPEA_KKPEB_W@Z @ 0x1800F7E20
 * Callers:
 *     <none>
 * Callees:
 *     ?CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KKPEB_W@Z @ 0x1800F83CC (-CurrentEventFindField@UtcManaged@Diagnostics@Microsoft@@AEAAKPEAPEBEPEA_KKPEB_W@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::UtcManaged::Api_CurrentEventFindField(
        const unsigned __int8 **a1,
        unsigned __int64 *a2,
        unsigned int a3,
        const wchar_t *a4)
{
  return Microsoft::Diagnostics::UtcManaged::CurrentEventFindField(xmmword_180381360, a1, a2, a3, a4);
}
