/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18014F67C
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18014C918 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18014EF10 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18000B770 (SHFormatResMessageArgAlloc.c)
 *     _Init_thread_footer @ 0x1800B8374 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B83E4 (_Init_thread_header.c)
 */

void __fastcall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(DirectUI::Element **this)
{
  __int64 v2; // rax
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v5; // [rsp+50h] [rbp+8h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h]

  if ( dword_1805A0D1C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805A0D1C);
    if ( dword_1805A0D1C == -1 )
    {
      dword_18059F994 = 0;
      qword_18059F998 = 0LL;
      *(DEVPROPKEY *)byte_18059F980 = DEVPKEY_DeviceContainer_Manufacturer;
      Init_thread_footer(&dword_1805A0D1C);
    }
  }
  if ( (int)DevGetObjectProperties(2LL, this + 4, 4LL, 1LL) >= 0 && v5 == 1 && *(_DWORD *)(v7 + 16) == 0x2000 )
  {
    v2 = *(_QWORD *)v7 - *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1;
    if ( *(_QWORD *)v7 == *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1 )
      v2 = *(_QWORD *)(v7 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data4;
    if ( !v2 && *(_QWORD *)(v7 + 40) && *(_DWORD *)(v7 + 32) == 18 )
    {
      if ( (int)SHFormatResMessageArgAlloc((__int64)&_ImageBase, 9907LL, (__int64)&pv) >= 0 )
      {
        v3 = StrToID(L"eRecommendedGroupTitle");
        Descendent = DirectUI::Element::FindDescendent(this[29], v3);
        if ( Descendent )
          DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
      DevFreeObjectProperties(v5, v7);
    }
  }
}
