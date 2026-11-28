/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x18007B558
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18007B4A8 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     SHDefExtractIconW @ 0x180056930 (SHDefExtractIconW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005893C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     AddToBackIconTable @ 0x18005D5E0 (AddToBackIconTable.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x18007B3F4 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     LookupBackIconIndex @ 0x18007B768 (LookupBackIconIndex.c)
 *     IconCache_DoneExtractingIcons @ 0x18007B90C (IconCache_DoneExtractingIcons.c)
 *     IconCache_AboutToExtractIcons @ 0x18007B97C (IconCache_AboutToExtractIcons.c)
 *     SHAddIconsToCache @ 0x180103D14 (SHAddIconsToCache.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x180104650 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1802042E4 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x180205268 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _GetILIndexGivenPXIcon(struct PXICONPARAMS *a1, int *a2)
{
  __int64 v4; // rcx
  int FallbackIcon; // edi
  __int64 result; // rax
  UINT v7; // r8d
  int v8; // ebx
  WCHAR v9; // cx
  unsigned int v10; // esi
  int v11; // edx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  HRESULT IconW; // eax
  int v26; // eax
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31[264]; // [rsp+260h] [rbp+160h] BYREF

  v4 = *(_QWORD *)a1;
  iIndex = -1;
  uFlags = 0;
  pszIconFile[0] = 0;
  FallbackIcon = -1;
  LODWORD(result) = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, __int64, int *, UINT *))(*(_QWORD *)v4 + 24LL))(
                      v4,
                      *((unsigned int *)a1 + 9),
                      pszIconFile,
                      260LL,
                      &iIndex,
                      &uFlags);
  v7 = uFlags;
  v8 = result;
  v9 = pszIconFile[0];
  if ( (int)result < 0 || (uFlags & 8) == 0 || pszIconFile[0] != 42 || pszIconFile[1] )
  {
    v10 = -2147483638;
    if ( (_DWORD)result == -2147483638 )
    {
      if ( (*((_BYTE *)a1 + 36) & 0x20) != 0 )
        goto LABEL_5;
      v8 = -2147467259;
    }
    if ( (int)(v8 + 0x80000000) >= 0 )
      goto LABEL_42;
LABEL_5:
    if ( !pszIconFile[0] )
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
      if ( (v7 & 0x10) != 0 || !v9 )
      {
LABEL_15:
        v12 = *((_DWORD *)a1 + 9);
        if ( (v12 & 0x20) != 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, int *, UINT *))(**(_QWORD **)a1 + 24LL))(
                 *(_QWORD *)a1,
                 v12 | 0x40u,
                 v31,
                 260LL,
                 &iIndex,
                 &uFlags)
            || (FallbackIcon = LookupBackIconIndex(v31, iIndex, uFlags), FallbackIcon == -1) )
          {
            FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
          }
          goto LABEL_13;
        }
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 1) = 0LL;
        IconCache_AboutToExtractIcons();
        Global_WindowsStorage_Untyped_rgshil(v14, v13);
        Global_WindowsStorage_Untyped_rgshil(v16, v15);
        v17 = IExtractIcon_Extract(
                *(struct IExtractIconW **)a1,
                pszIconFile,
                (unsigned int)iIndex,
                (HICON *)a1 + 1,
                (HICON *)a1 + 2);
        v19 = uFlags;
        v20 = v17;
        if ( v17 == 1 && (uFlags & 8) == 0 )
        {
          v21 = Global_WindowsStorage_Untyped_rgshil(uFlags, v18);
          v24 = Global_WindowsStorage_Untyped_rgshil(v23, v22);
          IconW = SHDefExtractIconW(
                    pszIconFile,
                    iIndex,
                    uFlags,
                    (HICON *)a1 + 1,
                    (HICON *)a1 + 2,
                    *(unsigned __int16 *)(v21 + 48) | (*(unsigned __int16 *)(v24 + 56) << 16));
          v19 = uFlags;
          v20 = IconW;
        }
        if ( !*((_QWORD *)a1 + 1) )
          v20 = -2147467259;
        if ( !v20 )
        {
          if ( (v19 & 0x3A00) != 0 )
            _StampIcons(v19, (HICON *)a1 + 1);
          FallbackIcon = SHAddIconsToCache((struct PXICONPARAMS *)((char *)a1 + 8));
        }
        IconCache_DoneExtractingIcons(v19);
        _DestroyIcons((HICON *)a1 + 1, 2);
        if ( FallbackIcon == -1 )
        {
          v26 = GetFallbackIcon(a1, uFlags, pszIconFile);
          v27 = v26;
          FallbackIcon = v26;
          if ( v20 >= 0 && v26 != -1 && pszIconFile[0] && (uFlags & 0x10) == 0 )
          {
            AddToBackIconTable((struct PXICONPARAMS *)((char *)a1 + 8), &v27);
            FallbackIcon = v27;
          }
          v8 = 1;
        }
        else
        {
          v8 = 0;
        }
LABEL_11:
        if ( FallbackIcon >= 0 )
        {
LABEL_12:
          v10 = v8;
LABEL_13:
          *a2 = FallbackIcon;
          return v10;
        }
LABEL_42:
        FallbackIcon = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        goto LABEL_12;
      }
      FallbackIcon = LookupBackIconIndex(pszIconFile, v11, v7);
      if ( FallbackIcon != -1 )
        goto LABEL_11;
    }
    if ( v8 == 1 )
      goto LABEL_42;
    goto LABEL_15;
  }
  *a2 = iIndex;
  return (unsigned int)result;
}
