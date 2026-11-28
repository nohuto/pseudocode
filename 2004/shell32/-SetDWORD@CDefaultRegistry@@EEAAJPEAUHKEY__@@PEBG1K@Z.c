/*
 * XREFs of ?SetDWORD@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1K@Z @ 0x18032C450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefaultRegistry::SetDWORD(
        CDefaultRegistry *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5)
{
  return SHRegSetDWORD(a2, a3, a4, a5);
}
