/*
 * XREFs of ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180490500
 * Callers:
 *     ?QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8C90 (-QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8CA0 (-QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8CB0 (-QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8CC0 (-QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8CD0 (-QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8CE0 (-QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8CF0 (-QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D00 (-QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D10 (-QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D20 (-QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D30 (-QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D40 (-QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D50 (-QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D60 (-QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D70 (-QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F8D80 (-QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804960A0 (-QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CQuickLinks_CreateInstance @ 0x1804965B0 (CQuickLinks_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFBand::QueryInterface(CISFBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // r9d
  __int64 v7; // rax

  v6 = QISearch(this, &stru_180538B00, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1804F9AF0, riid, ppv);
    if ( v6 < 0 )
      v6 = QISearch((char *)this + 104, &stru_180509000, riid, ppv);
  }
  if ( !v6 )
    return (unsigned int)v6;
  v7 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&CLSID_ISFBand.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&CLSID_ISFBand.Data1 )
    v7 = *(_QWORD *)riid->Data4 - *(_QWORD *)CLSID_ISFBand.Data4;
  if ( v7 )
    return (unsigned int)v6;
  *ppv = this;
  (*(void (__fastcall **)(CISFBand *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
