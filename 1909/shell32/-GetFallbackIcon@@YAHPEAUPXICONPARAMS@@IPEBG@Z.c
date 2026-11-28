/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x180207474
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C9058 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x180093F1C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800A4AD0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802076B8 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 */

__int64 __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, struct IBindCtx *a3)
{
  unsigned int StockApplicationIconWithStamp; // ebx
  enum SHSTOCKICONID v7; // edi
  int v8; // ebp
  const WCHAR *ExtensionW; // r12
  const WCHAR *v10; // rsi
  __int64 v11; // rax
  UINT v12; // ecx

  StockApplicationIconWithStamp = -1;
  v7 = SIID_DOCASSOC;
  v8 = SHGetAttributesWithBindCtx(*((IShellFolder **)a1 + 6), *((const ITEMIDLIST **)a1 + 7), a3, 603987968);
  if ( (a2 & 1) != 0 )
    return (unsigned int)Shell_GetStockImageIndex(v7);
  v7 = SIID_APPLICATION;
  if ( (a2 & 2) != 0 )
  {
    ExtensionW = PathFindExtensionW((LPCWSTR)a3);
    v10 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v10) )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
      v10 += v11 + 1;
      if ( !*v10 )
        goto LABEL_8;
    }
    if ( (*((_DWORD *)a1 + 9) & 0x8000) == 0 )
    {
      v12 = 512;
      if ( (a2 & 0x200) == 0 )
      {
        if ( (v8 & 0x2000) != 0 )
        {
          v12 = (unsigned int)EdpGetIsManaged(512LL) != 0 ? 0x2000 : 2048;
        }
        else
        {
          if ( (v8 & 0x4000000) == 0 )
            goto LABEL_18;
          v12 = 4096;
        }
      }
      StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v12);
    }
  }
  else
  {
LABEL_8:
    if ( (v8 & 0x20000000) != 0 )
    {
      v7 = SIID_FOLDER;
      return (unsigned int)Shell_GetStockImageIndex(v7);
    }
    v7 = SIID_DOCNOASSOC;
  }
LABEL_18:
  if ( StockApplicationIconWithStamp == -1 )
    return (unsigned int)Shell_GetStockImageIndex(v7);
  return StockApplicationIconWithStamp;
}
