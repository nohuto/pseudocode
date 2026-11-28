/*
 * XREFs of ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x18044F730
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x18008C854 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ @ 0x180115410 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_TaskbarPinMigration@@@wil@@SA_NXZ.c)
 *     ?IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18011766C (-IsExpiredTombstone@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHRemoveLocalizedName @ 0x18020A060 (SHRemoveLocalizedName.c)
 *     ?SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z @ 0x180451274 (-SaveShellLink@CPinList@@QEAAJPEAVPINENTRY@@PEAUIStream@@@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180452980 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 */

_BOOL8 __fastcall CPinList::ILWriteCallback(const struct _ITEMIDLIST_ABSOLUTE **p, char *pData)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rbp
  CPinList *v5; // rcx
  unsigned int v7; // edi
  char **v8; // r14
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rcx
  HRESULT v10; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = *p;
  pv[0] = 0;
  if ( wil::Feature<__WilFeatureTraits_Feature_TaskbarPinMigration>::__private_IsEnabled((__int64)p)
    && IsExpiredTombstone((const ITEMIDLIST *)*p) )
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
    v8 = (char **)(pData + 32);
    while ( 1 )
    {
      if ( *v8 )
      {
        v9 = (const struct _ITEMIDLIST_ABSOLUTE *)ILIsParent(*v8, *p, 0);
        if ( v9 )
          break;
      }
      ++v7;
      ++v8;
      if ( v7 >= 0x14 )
        goto LABEL_12;
    }
    v2 = v9;
    pv[0] = byte_1805E4060[4 * v7];
LABEL_12:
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
