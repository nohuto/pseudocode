/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x1804744C0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180004124 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@details@wil@@QEAAX_.c)
 *     _ILIsParent @ 0x18006D7B0 (_ILIsParent.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800AD1C4 (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     SHRemoveLocalizedName @ 0x18022D840 (SHRemoveLocalizedName.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x1804773C4 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180478C08 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST_ABSOLUTE **p, char *pData)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rbp
  CPinList *v5; // rcx
  unsigned int v7; // edi
  unsigned __int16 **v8; // rsi
  unsigned __int16 *v9; // rcx
  HRESULT v10; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = *p;
  pv[0] = 0;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarPinMigration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::GetImpl'::`2'::impl,
    1u);
  if ( IsExpiredTombstone(*p) )
  {
    memset_0(pszPath, 0, 0x208uLL);
    CPinList::_GetBackupShortcutToDelete(v5, *((struct CPinnedList **)pData + 24), *p, pszPath);
    if ( pszPath[0] )
    {
      SHRemoveLocalizedName(pszPath);
      DeleteFileW(pszPath);
    }
    return 1LL;
  }
  else
  {
    v7 = 0;
    v8 = (unsigned __int16 **)(pData + 32);
    while ( 1 )
    {
      if ( *v8 )
      {
        v9 = ILIsParent(*v8, (unsigned __int16 *)*p, 0);
        if ( v9 )
          break;
      }
      ++v7;
      ++v8;
      if ( v7 >= 0x14 )
        goto LABEL_11;
    }
    v2 = (const struct _ITEMIDLIST_ABSOLUTE *)v9;
    pv[0] = byte_180645CF0[4 * v7];
LABEL_11:
    v10 = IStream_Write(*(IStream **)pData, pv, 1u);
    *((_DWORD *)pData + 6) = v10;
    if ( v10 >= 0 )
    {
      v10 = IStream_WritePidl(*(IStream **)pData, (LPCITEMIDLIST)v2);
      *((_DWORD *)pData + 6) = v10;
      if ( v10 >= 0 )
      {
        v10 = CPinList::SaveShellLink(*((CPinList **)pData + 2), (struct PINENTRY *)p, *((struct IStream **)pData + 1));
        *((_DWORD *)pData + 6) = v10;
      }
    }
    return v10 >= 0;
  }
}
