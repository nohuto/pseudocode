/*
 * XREFs of ??$Set@PBG@HString@Wrappers@WRL@Microsoft@@QAEJABQBGUDummy@Details@23@@Z @ 0x69A6D0C5
 * Callers:
 *     ??R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ @ 0x69988A4D (--R_lambda_e136b45ebc9464b6de8c6ab731fb6f33_@@QBEJXZ.c)
 *     ?InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z @ 0x69A6E831 (-InternalGetContactsProvider@@YGJPAPAUHSTRING__@@00@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z @ 0x69A71E3D (-Init@StateRepositoryFileTypeAssocReader@@QAEJPBG0@Z.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@$$QAPBG@Z @ 0x69BC6959 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@PBG@Details@WRL@Microsoft@@YGJPAPAVCProperty.c)
 *     ??$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AAY00$$CBG@Details@WRL@Microsoft@@YGJPAPAVCPropertyChangedEventArgs@@AAY00$$CBG@Z @ 0x69BC69F9 (--$MakeAndInitialize@VCPropertyChangedEventArgs@@V1@AAY00$$CBG@Details@WRL@Microsoft@@YGJPAPAVCP.c)
 *     ?RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@Storage@Internal@Windows@@@Z @ 0x69BCB984 (-RuntimeClassInitialize@CObservableProperty@@QAEJPBGPAUIInspectable@@IPAUIPropertyValueProvider@.c)
 *     ?_GetRemappedPropertyName@CObservableItem@@AAEJPBGPAPAUHSTRING__@@@Z @ 0x69BCD3D3 (-_GetRemappedPropertyName@CObservableItem@@AAEJPBGPAPAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __thiscall Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(
        HSTRING *string,
        const WCHAR **a2,
        int a3)
{
  const WCHAR *v4; // esi
  UINT32 v6; // esi
  const WCHAR *sourceString; // [esp+8h] [ebp-4h]

  sourceString = *a2;
  if ( *a2 )
  {
    v4 = *a2;
    while ( *v4++ )
      ;
    v6 = v4 - (*a2 + 1);
    WindowsDeleteString(*string);
    *string = 0;
    return WindowsCreateString(sourceString, v6, string);
  }
  else
  {
    WindowsDeleteString(*string);
    *string = 0;
    return WindowsCreateString(&pszSubIdList, 0, string);
  }
}
