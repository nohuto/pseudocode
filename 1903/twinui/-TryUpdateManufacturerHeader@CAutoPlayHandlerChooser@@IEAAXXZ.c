/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180170E4C
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016E0F8 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x1801706E0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AE1F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AE260 (_Init_thread_header.c)
 *     SHFormatResMessageArgAlloc @ 0x18041FFB8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(CAutoPlayHandlerChooser *this)
{
  __int64 v2; // rax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int cPropertyCount; // [rsp+50h] [rbp+8h]
  wchar_t *pszManufacturerRecommends; // [rsp+58h] [rbp+10h] BYREF
  const _DEVPROPERTY *pProperties; // [rsp+60h] [rbp+18h]

  if ( dword_1805D9DB0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D9DB0);
    if ( dword_1805D9DB0 == -1 )
    {
      Keys_0[0].Store = DEVPROP_STORE_SYSTEM;
      Keys_0[0].LocaleName = 0LL;
      Keys_0[0].Key = DEVPKEY_DeviceContainer_Manufacturer;
      Init_thread_footer(&dword_1805D9DB0);
    }
  }
  if ( (int)DevGetObjectProperties(2LL, this->_szContainerID, 4LL, 1LL) >= 0
    && cPropertyCount == 1
    && pProperties->CompKey.Key.pid == 0x2000 )
  {
    v2 = *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 - *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1;
    if ( *(_QWORD *)&pProperties->CompKey.Key.fmtid.Data1 == *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1 )
      v2 = *(_QWORD *)pProperties->CompKey.Key.fmtid.Data4 - *(_QWORD *)DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data4;
    if ( !v2 && pProperties->Buffer && pProperties->Type == 18 )
    {
      if ( SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, 9907, &pszManufacturerRecommends) >= 0 )
      {
        v3 = StrToID(g_rgGroupTitleElements[0]);
        Descendent = DirectUI::Element::FindDescendent(this->_peRoot, v3);
        if ( Descendent )
          DirectUI::Element::SetContentString(Descendent, pszManufacturerRecommends);
        CoTaskMemFree(pszManufacturerRecommends);
      }
      DevFreeObjectProperties(cPropertyCount, pProperties);
    }
  }
}
