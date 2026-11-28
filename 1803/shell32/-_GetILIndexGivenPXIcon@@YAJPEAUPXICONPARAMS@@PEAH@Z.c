/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180062040
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800621CC (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     AddToBackIconTable @ 0x18005CBC4 (AddToBackIconTable.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     SHDefExtractIconW @ 0x18005FF50 (SHDefExtractIconW.c)
 *     LookupBackIconIndex @ 0x180061FD0 (LookupBackIconIndex.c)
 *     IconCache_AboutToExtractIcons @ 0x18009D8E8 (IconCache_AboutToExtractIcons.c)
 *     IconCache_DoneExtractingIcons @ 0x18009FEE8 (IconCache_DoneExtractingIcons.c)
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1800D7BD0 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1801BD0E0 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1801BD33C (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x1801BDF28 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x1801F18B4 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     SHAddIconsToCache @ 0x1801F1F00 (SHAddIconsToCache.c)
 */

__int64 __fastcall _GetILIndexGivenPXIcon(struct PXICONPARAMS *a1, int *a2)
{
  __int64 v3; // rdx
  CExtractIconBase *v5; // rcx
  int FallbackIcon; // edi
  __int64 (__fastcall *v7)(CExtractIconBase *__hidden, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *); // rax
  __int64 result; // rax
  UINT v9; // r8d
  int v10; // ebx
  WCHAR v11; // cx
  unsigned int v12; // r14d
  int v13; // edx
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  HRESULT IconW; // eax
  int v30; // eax
  int v31; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v35[264]; // [rsp+260h] [rbp+160h] BYREF

  iIndex = -1;
  uFlags = 0;
  v3 = *((unsigned int *)a1 + 9);
  v5 = *(CExtractIconBase **)a1;
  FallbackIcon = -1;
  pszIconFile[0] = 0;
  v7 = *(__int64 (__fastcall **)(CExtractIconBase *__hidden, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *))(*(_QWORD *)v5 + 24LL);
  if ( v7 == CExtractIconBase::GetIconLocation )
    LODWORD(result) = CExtractIconBase::GetIconLocation(v5, v3, pszIconFile, 0x104u, &iIndex, &uFlags);
  else
    LODWORD(result) = v7(v5, v3, pszIconFile, 260u, &iIndex, &uFlags);
  v9 = uFlags;
  v10 = result;
  v11 = pszIconFile[0];
  if ( (int)result < 0 || (uFlags & 8) == 0 || pszIconFile[0] != 42 || pszIconFile[1] )
  {
    v12 = -2147483638;
    if ( (_DWORD)result == -2147483638 )
    {
      if ( (*((_BYTE *)a1 + 36) & 0x20) != 0 )
        goto LABEL_7;
      v10 = -2147467259;
    }
    if ( (int)(v10 + 0x80000000) >= 0 )
      goto LABEL_17;
LABEL_7:
    if ( !pszIconFile[0] )
    {
      v9 = uFlags | 8;
      uFlags |= 8u;
    }
    v13 = iIndex;
    *((_QWORD *)a1 + 3) = pszIconFile;
    *((_DWORD *)a1 + 10) = v9;
    *((_DWORD *)a1 + 8) = v13;
    if ( !v10 )
    {
      if ( (v9 & 0x10) != 0 || !v11 )
      {
LABEL_24:
        v14 = *((_DWORD *)a1 + 9);
        if ( (v14 & 0x20) != 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, int *, UINT *))(**(_QWORD **)a1 + 24LL))(
                 *(_QWORD *)a1,
                 v14 | 0x40u,
                 v35,
                 260LL,
                 &iIndex,
                 &uFlags)
            || (FallbackIcon = LookupBackIconIndex(v35, iIndex, uFlags), FallbackIcon == -1) )
          {
            FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
          }
          goto LABEL_15;
        }
        *((_QWORD *)a1 + 2) = 0LL;
        *((_QWORD *)a1 + 1) = 0LL;
        IconCache_AboutToExtractIcons();
        v17 = Global_WindowsStorage_Untyped_rgshil(v16, v15);
        v20 = Global_WindowsStorage_Untyped_rgshil(v19, v18);
        v21 = IExtractIcon_Extract(
                *(struct IExtractIconW **)a1,
                pszIconFile,
                iIndex,
                (HICON *)a1 + 1,
                (HICON *)a1 + 2,
                *(unsigned __int16 *)(v17 + 48) | (*(unsigned __int16 *)(v20 + 56) << 16));
        v23 = uFlags;
        v24 = v21;
        if ( v21 == 1 && (uFlags & 8) == 0 )
        {
          v25 = Global_WindowsStorage_Untyped_rgshil(uFlags, v22);
          v28 = Global_WindowsStorage_Untyped_rgshil(v27, v26);
          IconW = SHDefExtractIconW(
                    pszIconFile,
                    iIndex,
                    uFlags,
                    (HICON *)a1 + 1,
                    (HICON *)a1 + 2,
                    *(unsigned __int16 *)(v25 + 48) | (*(unsigned __int16 *)(v28 + 56) << 16));
          v23 = uFlags;
          v24 = IconW;
        }
        if ( !*((_QWORD *)a1 + 1) )
          v24 = -2147467259;
        if ( !v24 )
        {
          if ( (v23 & 0x3A00) != 0 )
            _StampIcons(v23, (HICON *)a1 + 1);
          FallbackIcon = SHAddIconsToCache((struct PXICONPARAMS *)((char *)a1 + 8));
        }
        IconCache_DoneExtractingIcons(v23);
        _DestroyIcons((HICON *)a1 + 1, 2);
        if ( FallbackIcon == -1 )
        {
          v30 = GetFallbackIcon(a1, uFlags, pszIconFile);
          v31 = v30;
          FallbackIcon = v30;
          if ( v24 >= 0 && v30 != -1 && pszIconFile[0] && (uFlags & 0x10) == 0 )
          {
            AddToBackIconTable((struct PXICONPARAMS *)((char *)a1 + 8), &v31);
            FallbackIcon = v31;
          }
          v10 = 1;
        }
        else
        {
          v10 = 0;
        }
LABEL_13:
        if ( FallbackIcon >= 0 )
        {
LABEL_14:
          v12 = v10;
LABEL_15:
          *a2 = FallbackIcon;
          return v12;
        }
LABEL_17:
        FallbackIcon = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
        goto LABEL_14;
      }
      FallbackIcon = LookupBackIconIndex(pszIconFile, v13, v9);
      if ( FallbackIcon != -1 )
        goto LABEL_13;
    }
    if ( v10 == 1 )
      goto LABEL_17;
    goto LABEL_24;
  }
  *a2 = iIndex;
  return (unsigned int)result;
}
