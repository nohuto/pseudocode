/*
 * XREFs of ?_CompareCapabilityDisplayInfo@CapabilityUtils@@YAHPEAXPEBX1@Z @ 0x180384880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CapabilityUtils::_CompareCapabilityDisplayInfo(
        void *__formal,
        const wchar_t *pvKey,
        LPCWCH *pvValue)
{
  int v3; // eax

  v3 = CompareStringOrdinal(pvKey, -1, *pvValue, -1, 1) - 1;
  if ( v3 )
    return v3 == 2;
  else
    return (unsigned int)-1;
}
