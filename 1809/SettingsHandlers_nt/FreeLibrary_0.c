/*
 * XREFs of FreeLibrary_0 @ 0x180019CE8
 * Callers:
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x180080E40 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180080F4C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FreeLibrary_0(HMODULE hLibModule)
{
  return FreeLibrary(hLibModule);
}
