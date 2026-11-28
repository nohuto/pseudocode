/*
 * XREFs of ?TryUpdateManufacturerHeader@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x18016FB4C
 * Callers:
 *     ?AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z @ 0x18016CDF8 (-AddRecommendedHandler@CAutoPlayHandlerChooser@@IEAAJPEAUIAutoplayHandler@@@Z.c)
 *     ?TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ @ 0x18016F3E0 (-TryAddDownloadingHandler@CAutoPlayHandlerChooser@@MEAAJXZ.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800B0090 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800B0100 (_Init_thread_header.c)
 *     SHFormatResMessageArgAlloc @ 0x1804251A8 (SHFormatResMessageArgAlloc.c)
 */

void __fastcall CAutoPlayHandlerChooser::TryUpdateManufacturerHeader(DirectUI::Element **this)
{
  __int64 v2; // rax
  __int64 v3; // r9
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  unsigned int v6; // [rsp+50h] [rbp+8h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  if ( dword_1805D7DB8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 64LL) )
  {
    Init_thread_header(&dword_1805D7DB8);
    if ( dword_1805D7DB8 == -1 )
    {
      dword_1805D63C4 = 0;
      qword_1805D63C8 = 0LL;
      *(DEVPROPKEY *)byte_1805D63B0 = DEVPKEY_DeviceContainer_Manufacturer;
      Init_thread_footer(&dword_1805D7DB8);
    }
  }
  if ( (int)DevGetObjectProperties(2LL, this + 4, 4LL, 1LL) >= 0 && v6 == 1 && *(_DWORD *)(v8 + 16) == 0x2000 )
  {
    v2 = *(_QWORD *)v8 - *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1;
    if ( *(_QWORD *)v8 == *(_QWORD *)&DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data1 )
      v2 = *(_QWORD *)(v8 + 8) - *(_QWORD *)DEVPKEY_DeviceContainer_Manufacturer.fmtid.Data4;
    if ( !v2 )
    {
      v3 = *(_QWORD *)(v8 + 40);
      if ( v3 )
      {
        if ( *(_DWORD *)(v8 + 32) == 18 )
        {
          if ( (int)SHFormatResMessageArgAlloc(&_ImageBase, 9907LL, &pv, v3) >= 0 )
          {
            v4 = StrToID(L"eRecommendedGroupTitle");
            Descendent = DirectUI::Element::FindDescendent(this[29], v4);
            if ( Descendent )
              DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
            CoTaskMemFree(pv);
          }
          DevFreeObjectProperties(v6, v8);
        }
      }
    }
  }
}
