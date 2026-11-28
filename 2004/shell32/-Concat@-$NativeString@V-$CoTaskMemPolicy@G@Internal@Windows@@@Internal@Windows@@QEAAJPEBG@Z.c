/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801070F0
 * Callers:
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18002473C (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x18020CB40 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     PathGetPathDisplayNameAlloc @ 0x180274820 (PathGetPathDisplayNameAlloc.c)
 *     ComputeUserHash @ 0x1802862F0 (ComputeUserHash.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x180309404 (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x18034644C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18034F224 (-_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV-$NativeString@V-$CoTaskMem.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18035563C (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803E723C (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803F8ED4 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z @ 0x1804C2E78 (-ConstructPathToTemplateFile@@YAJPEAUNewMenuEntry@@PEAG_K@Z.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804F57A4 (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     FillUrlTemplate @ 0x180516858 (FillUrlTemplate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(a2 + 2 * v2) );
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a1, a2);
}
