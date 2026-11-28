/*
 * XREFs of ?CreateItemIDFromNetRes@CNetFolder@@QEAAJPEBU_NETRESOURCEW@@W4CREATE_NET_ITEMID_FLAGS@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803824C4
 * Callers:
 *     ?_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x180386DAC (-_Next@CNetFolderEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803872AC (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387490 (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180387B54 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 * Callees:
 *     PathMakePretty @ 0x1800EBE98 (PathMakePretty.c)
 *     WPP_SF_ @ 0x1801B8128 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B8154 (WPP_SF_d.c)
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x18021071C (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 *     ?_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x180384FF8 (-_CreateItemID@CNetFolder@@CAJPEBUIDNETRESOURCE@@PEBG11_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CNetFolder::CreateItemIDFromNetRes(__int64 a1, __int64 a2, char a3, struct _ITEMID_CHILD **a4)
{
  const unsigned __int16 *v7; // rdi
  const unsigned __int16 *v8; // rsi
  unsigned int ItemID; // ebx
  WCHAR *v10; // rax
  const unsigned __int16 *v11; // r8
  char v12; // cl
  char v13; // cl
  char v14; // al
  bool v15; // zf
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = a1;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x24u, (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids);
  }
  v7 = 0LL;
  *a4 = 0LL;
  if ( *(_DWORD *)(a2 + 8) == 6 )
  {
    v8 = *(const unsigned __int16 **)(a2 + 40);
  }
  else if ( *(_DWORD *)(a2 + 8) == 7 )
  {
    v8 = *(const unsigned __int16 **)(a2 + 32);
  }
  else
  {
    v8 = *(const unsigned __int16 **)(a2 + 24);
    if ( (a3 & 1) == 0 && (!v8 || !*v8) )
    {
      ItemID = -2147467259;
      goto LABEL_26;
    }
    if ( v8 )
    {
      if ( *v8 )
      {
        v10 = (WCHAR *)SkipServerSlashes(*(const unsigned __int16 **)(a2 + 24));
        if ( *v10 )
          PathMakePretty(v10);
      }
    }
  }
  if ( (a3 & 2) != 0 )
    v11 = *(const unsigned __int16 **)(a2 + 40);
  else
    v11 = 0LL;
  if ( (a3 & 4) != 0 )
    v7 = *(const unsigned __int16 **)(a2 + 32);
  v12 = *(_BYTE *)(a2 + 8);
  LODWORD(v17) = 0;
  WORD2(v17) = 0;
  v13 = v12 & 0xF | 0x40;
  v14 = *(_BYTE *)(a2 + 4) & 0xF;
  BYTE2(v17) = v13;
  BYTE3(v17) = v14;
  v15 = *(_DWORD *)(a2 + 8) == 3;
  BYTE4(v17) = *(_BYTE *)(a2 + 12) & 0xF;
  if ( (v15 || *(_DWORD *)(a2 + 8) == 8) && (*(_BYTE *)(a2 + 12) & 2) == 0 )
    BYTE2(v17) = v13 | 0x80;
  ItemID = CNetFolder::_CreateItemID((const struct IDNETRESOURCE *)&v17, v8, v11, v7, (a3 & 8) != 0, a4);
LABEL_26:
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      (__int64)&WPP_4ad88e6fb77e346e2a9b40d22f18de49_Traceguids,
      ItemID);
  }
  return ItemID;
}
