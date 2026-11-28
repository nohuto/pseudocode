/*
 * XREFs of ?GetPropertiesFromItem@LoggerHelpers@@YAJPEAUIItem@@_NPEAPEAG2@Z @ 0x1801C6738
 * Callers:
 *     ?LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z @ 0x1801AD570 (-LogAppBarClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBG@Z.c)
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x1801ADD70 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x1801AE0E0 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 *     ?LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z @ 0x1801B0A30 (-LogTemplateError@CConnectedSearchShellService@@UEAAJPEAUIItem@@PEBGJ@Z.c)
 *     ?LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z @ 0x1801B0CD0 (-LogTemplateFallback@CConnectedSearchShellService@@UEAAJPEAUIItem@@@Z.c)
 *     ?LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z @ 0x1801B11E0 (-LogWebLayoutChange@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_LAYOUT_ACTION@@@Z.c)
 *     ?LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801B1390 (-LogWebResultClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewpor.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1801C66A4 (-GetPropStringFromItem@LoggerHelpers@@YAJPEAUIItem@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 */

__int64 __fastcall LoggerHelpers::GetPropertiesFromItem(
        IItem *pItem,
        bool fIsRegion,
        wchar_t **ppszImpressionGUID,
        wchar_t **ppszTargetId)
{
  int PropStringFromItem; // ebx
  const _tagpropertykey *v9; // rdx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszImpressionGUID; // [rsp+20h] [rbp-20h] BYREF

  *ppszImpressionGUID = 0LL;
  *ppszTargetId = 0LL;
  memset(&spszImpressionGUID, 0, sizeof(spszImpressionGUID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszImpressionGUID);
  spszImpressionGUID._cchStringData = -1LL;
  spszImpressionGUID._cchStringDataCapacity = -1LL;
  PropStringFromItem = LoggerHelpers::GetPropStringFromItem(
                         pItem,
                         &PKEY_ConnectedSearch_ImpressionId,
                         &spszImpressionGUID._pszStringData);
  if ( PropStringFromItem >= 0 )
  {
    v9 = &PKEY_ConnectedSearch_RegionId;
    if ( !fIsRegion )
      v9 = &PKEY_ConnectedSearch_TelemetryId;
    PropStringFromItem = LoggerHelpers::GetPropStringFromItem(pItem, v9, ppszTargetId);
    if ( PropStringFromItem >= 0 )
    {
      pszStringData = spszImpressionGUID._pszStringData;
      memset(&spszImpressionGUID, 0, sizeof(spszImpressionGUID));
      *ppszImpressionGUID = pszStringData;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszImpressionGUID);
  return (unsigned int)PropStringFromItem;
}
