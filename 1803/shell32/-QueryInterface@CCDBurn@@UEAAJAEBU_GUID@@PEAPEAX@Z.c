/*
 * XREFs of ?QueryInterface@CCDBurn@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801667C0
 * Callers:
 *     ?QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED280 (-QueryInterface@CCDBurn@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED290 (-QueryInterface@CCDBurn@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED2A0 (-QueryInterface@CCDBurn@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED2B0 (-QueryInterface@CCDBurn@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED2C0 (-QueryInterface@CCDBurn@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED2D0 (-QueryInterface@CCDBurn@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED2E0 (-QueryInterface@CCDBurn@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED2F0 (-QueryInterface@CCDBurn@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED300 (-QueryInterface@CCDBurn@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED310 (-QueryInterface@CCDBurn@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED320 (-QueryInterface@CCDBurn@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED330 (-QueryInterface@CCDBurn@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED340 (-QueryInterface@CCDBurn@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800ED350 (-QueryInterface@CCDBurn@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurn::QueryInterface(CCDBurn *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1805057E0, a2, a3);
}
