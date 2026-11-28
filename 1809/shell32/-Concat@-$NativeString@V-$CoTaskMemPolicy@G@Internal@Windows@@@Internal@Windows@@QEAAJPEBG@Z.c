/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180100450
 * Callers:
 *     ?_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18001C310 (-_GetIconResourceString@CIconListControl@@AEAAJPEAUIPropertyDescription@@AEBUtagPROPVARIANT@@AEA.c)
 *     ComputeUserHash @ 0x1801A5428 (ComputeUserHash.c)
 *     ?_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAPEAG@Z @ 0x1801E6DE0 (-_StringFromPropertyDescriptionList@CTopViewDescription@@AEAAJPEAUIPropertyDescriptionList@@PEAP.c)
 *     PathGetPathDisplayNameAlloc @ 0x180247DF0 (PathGetPathDisplayNameAlloc.c)
 *     ?SetAccessibleText@ConflictItemTile@@AEAAJXZ @ 0x1802D2894 (-SetAccessibleText@ConflictItemTile@@AEAAJXZ.c)
 *     ?ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z @ 0x18030DE0C (-ComputeRecommendedHandler@@YAJPEBG000PEAPEAG@Z.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803169F4 (-_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV-$NativeString@V-$CoTaskMem.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18031CACC (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803B3BA4 (-ComputeUserHash@@YAJPEBGPEAPEAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x1803CE0EC (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z.c)
 *     ?ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEBGPEAG_K@Z @ 0x18049C700 (-ReadPathFromFileTypeAssociation@@YAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@.c)
 *     ?_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z @ 0x1804CD2FC (-_ValidateTemplate@COpenSearchLocationCreator@@AEAAJPEBG@Z.c)
 *     FillUrlTemplate @ 0x1804EDA80 (FillUrlTemplate.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        _QWORD *a1,
        char *a2)
{
  unsigned __int64 v2; // r8

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)&a2[2 * v2] );
  }
  else
  {
    v2 = 0LL;
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(a1, a2, v2);
}
