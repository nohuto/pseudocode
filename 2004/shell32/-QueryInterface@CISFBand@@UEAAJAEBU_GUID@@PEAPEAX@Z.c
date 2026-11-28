/*
 * XREFs of ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180531EE0
 * Callers:
 *     ?QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801381B0 (-QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801381C0 (-QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801381D0 (-QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801381E0 (-QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801381F0 (-QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138200 (-QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138210 (-QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138220 (-QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138230 (-QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138240 (-QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138250 (-QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138260 (-QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138270 (-QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138280 (-QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138290 (-QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801382A0 (-QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180538370 (-QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CQuickLinks_CreateInstance @ 0x180538900 (CQuickLinks_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFBand::QueryInterface(CISFBand *this, IID *riid, void **ppv)
{
  HRESULT v6; // r9d
  __int64 v7; // rax

  v6 = QISearch(this, &stru_1805DDAF0, riid, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1805972F0, riid, ppv);
    if ( v6 < 0 )
      v6 = QISearch((char *)this + 104, &stru_1805AF8F0, riid, ppv);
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
