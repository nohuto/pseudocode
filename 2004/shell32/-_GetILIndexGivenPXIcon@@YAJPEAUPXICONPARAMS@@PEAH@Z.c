/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D89D8
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800D8924 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1800229B8 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18004CC3C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     LookupBackIconIndex @ 0x18004D36C (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x18004D83C (AddToBackIconTable.c)
 *     SHDefExtractIconW @ 0x180050000 (SHDefExtractIconW.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1800D8DDC (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     IconCache_DoneExtractingIcons @ 0x1800D8E3C (IconCache_DoneExtractingIcons.c)
 *     SHAddIconsToCache @ 0x1800D8EA0 (SHAddIconsToCache.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1800D8F60 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     IconCache_AboutToExtractIcons @ 0x1800D902C (IconCache_AboutToExtractIcons.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x18022C1EC (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _GetILIndexGivenPXIcon(struct PXICONPARAMS *a1, int *a2)
{
  __int64 v4; // rcx
  int FallbackIcon; // edi
  __int64 result; // rax
  UINT v7; // r8d
  int v8; // ebx
  __int16 lpVtbl; // cx
  unsigned int v10; // r14d
  int v11; // edx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // ebx
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  HRESULT IconW; // eax
  int v28; // eax
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  struct IBindCtx pszIconFile[66]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v33[264]; // [rsp+260h] [rbp+160h] BYREF

  v4 = *(_QWORD *)a1;
  iIndex = -1;
  uFlags = 0;
  LOWORD(pszIconFile[0].lpVtbl) = 0;
  FallbackIcon = -1;
  LODWORD(result) = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IBindCtx *, __int64, int *, UINT *))(*(_QWORD *)v4 + 24LL))(
                      v4,
                      *((unsigned int *)a1 + 9),
                      pszIconFile,
                      260LL,
                      &iIndex,
                      &uFlags);
  v7 = uFlags;
  v8 = result;
  lpVtbl = (__int16)pszIconFile[0].lpVtbl;
  if ( (int)result < 0 || (uFlags & 8) == 0 || LOWORD(pszIconFile[0].lpVtbl) != 42 || WORD1(pszIconFile[0].lpVtbl) )
  {
    v10 = -2147483638;
    if ( (_DWORD)result == -2147483638 )
    {
      if ( (*((_BYTE *)a1 + 36) & 0x20) != 0 )
        goto LABEL_5;
      v8 = -2147467259;
    }
    if ( (int)(v8 + 0x80000000) >= 0 )
      goto LABEL_44;
LABEL_5:
    if ( !LOWORD(pszIconFile[0].lpVtbl) )
    {
      v7 = uFlags | 8;
      uFlags |= 8u;
    }
    v11 = iIndex;
    *((_QWORD *)a1 + 3) = pszIconFile;
    *((_DWORD *)a1 + 10) = v7;
    *((_DWORD *)a1 + 8) = v11;
    if ( !v8 )
    {
      if ( (v7 & 0x10) != 0 || !lpVtbl )
      {
LABEL_12:
        v12 = *((_DWORD *)a1 + 9);
        if ( (v12 & 0x20) != 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, int *, UINT *))(**(_QWORD **)a1 + 24LL))(
                 *(_QWORD *)a1,
                 v12 | 0x40u,
                 v33,
                 260LL,
                 &iIndex,
                 &uFlags)
            || (FallbackIcon = LookupBackIconIndex(v33, iIndex, uFlags), FallbackIcon == -1) )
          {
            FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
          }
          goto LABEL_24;
        }
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 1) = 0LL;
        IconCache_AboutToExtractIcons();
        v15 = Global_WindowsStorage_Untyped_rgshil(v14, v13);
        v18 = Global_WindowsStorage_Untyped_rgshil(v17, v16);
        v19 = IExtractIcon_Extract(
                *(struct IExtractIconW **)a1,
                (const unsigned __int16 *)pszIconFile,
                iIndex,
                (HICON *)a1 + 1,
                (HICON *)a1 + 2,
                *(unsigned __int16 *)(v15 + 48) | (*(unsigned __int16 *)(v18 + 56) << 16));
        v21 = uFlags;
        v22 = v19;
        if ( v19 == 1 && (uFlags & 8) == 0 )
        {
          v23 = Global_WindowsStorage_Untyped_rgshil(uFlags, v20);
          v26 = Global_WindowsStorage_Untyped_rgshil(v25, v24);
          IconW = SHDefExtractIconW(
                    (LPCWSTR)pszIconFile,
                    iIndex,
                    uFlags,
                    (HICON *)a1 + 1,
                    (HICON *)a1 + 2,
                    *(unsigned __int16 *)(v23 + 48) | (*(unsigned __int16 *)(v26 + 56) << 16));
          v21 = uFlags;
          v22 = IconW;
        }
        if ( !*((_QWORD *)a1 + 1) )
          v22 = -2147467259;
        if ( !v22 )
        {
          if ( (v21 & 0x3A00) != 0 )
            _StampIcons(v21, (HICON *)a1 + 1);
          FallbackIcon = SHAddIconsToCache((struct PXICONPARAMS *)((char *)a1 + 8));
        }
        IconCache_DoneExtractingIcons(v21);
        _DestroyIcons((HICON *)a1 + 1, 2);
        if ( FallbackIcon == -1 )
        {
          v28 = GetFallbackIcon(a1, uFlags, pszIconFile);
          v29 = v28;
          FallbackIcon = v28;
          if ( v22 >= 0 && v28 != -1 && LOWORD(pszIconFile[0].lpVtbl) && (uFlags & 0x10) == 0 )
          {
            AddToBackIconTable((struct PXICONPARAMS *)((char *)a1 + 8), &v29);
            FallbackIcon = v29;
          }
          v8 = 1;
        }
        else
        {
          v8 = 0;
        }
LABEL_22:
        if ( FallbackIcon >= 0 )
        {
LABEL_23:
          v10 = v8;
LABEL_24:
          *a2 = FallbackIcon;
          return v10;
        }
LABEL_44:
        FallbackIcon = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        goto LABEL_23;
      }
      FallbackIcon = LookupBackIconIndex((unsigned __int16 *)pszIconFile, v11, v7);
      if ( FallbackIcon != -1 )
        goto LABEL_22;
    }
    if ( v8 == 1 )
      goto LABEL_44;
    goto LABEL_12;
  }
  *a2 = iIndex;
  return (unsigned int)result;
}
