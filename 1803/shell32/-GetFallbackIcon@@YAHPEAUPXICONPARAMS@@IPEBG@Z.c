/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1801BD0E0
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180062040 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18003C880 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1801BD2B4 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 */

__int64 __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, struct IBindCtx *a3)
{
  unsigned int StockApplicationIconWithStamp; // edi
  int v7; // ebx
  enum SHSTOCKICONID v8; // ecx
  const WCHAR *ExtensionW; // r15
  const WCHAR *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  UINT v16; // ecx
  int IsManaged; // eax

  StockApplicationIconWithStamp = -1;
  v7 = SHGetAttributesWithBindCtx(*((IShellFolder **)a1 + 6), *((const ITEMIDLIST **)a1 + 7), a3, 603987968);
  if ( (a2 & 1) != 0 )
  {
    v8 = SIID_DOCASSOC;
    return Shell_GetStockImageIndex(v8);
  }
  if ( (a2 & 2) == 0 )
  {
LABEL_9:
    v8 = (v7 & 0x20000000) != 0 ? SIID_FOLDER : SIID_DOCNOASSOC;
    return Shell_GetStockImageIndex(v8);
  }
  ExtensionW = PathFindExtensionW((LPCWSTR)a3);
  v10 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v10) )
  {
    v13 = -1LL;
    while ( v10[++v13] != 0 )
      ;
    v10 += v13 + 1;
    if ( !*v10 )
      goto LABEL_9;
  }
  if ( (*((_DWORD *)a1 + 9) & 0x8000) == 0 )
  {
    if ( (a2 & 0x200) != 0 )
    {
      v16 = 512;
    }
    else if ( (v7 & 0x2000) != 0 )
    {
      IsManaged = EdpGetIsManaged(v12, v11);
      v16 = 2048;
      if ( IsManaged )
        v16 = 0x2000;
    }
    else
    {
      if ( (v7 & 0x4000000) == 0 )
        goto LABEL_21;
      v16 = 4096;
    }
    StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v16);
  }
LABEL_21:
  v8 = SIID_APPLICATION;
  if ( StockApplicationIconWithStamp == -1 )
    return Shell_GetStockImageIndex(v8);
  return StockApplicationIconWithStamp;
}
