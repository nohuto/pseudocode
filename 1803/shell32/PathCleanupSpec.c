/*
 * XREFs of PathCleanupSpec @ 0x18001D888
 * Callers:
 *     PathCleanupSpecStub @ 0x18001D880 (PathCleanupSpecStub.c)
 *     PathCleanupSpecEx @ 0x1801C7FE0 (PathCleanupSpecEx.c)
 *     ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x180219C50 (-GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x1803AC4EC (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x1803AC6CC (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803DE938 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803DEAEC (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x18040AFB0 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall PathCleanupSpec(PCWSTR pszDir, PWSTR pszSpec)
{
  WCHAR v2; // ax
  int v3; // edi
  PWSTR v6; // rbx
  PWSTR v7; // rsi
  bool v8; // zf
  WCHAR v9; // ax
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rcx
  LPWSTR v14; // rax

  v2 = *pszSpec;
  v3 = 0;
  v6 = pszSpec;
  v7 = pszSpec;
  while ( v2 )
  {
    v8 = (PathGetCharTypeW(v2) & 1) == 0;
    v9 = *v6;
    if ( v8 )
    {
      if ( v9 == 47 || v9 == 32 )
      {
        *v7 = 45;
        v7 = CharNextW(v7);
        v10 = 1;
      }
      else
      {
        v10 = 2;
      }
      v6 = CharNextW(v6);
      v3 |= v10;
    }
    else
    {
      *v7 = v9;
      if ( IsDBCSLeadByte(*(_BYTE *)v6) )
      {
        v14 = CharNextW(v6);
        v7[1] = v6[1];
        v6 = v14;
      }
      else
      {
        v6 = CharNextW(v6);
      }
      v7 = CharNextW(v7);
    }
    v2 = *v6;
  }
  *v7 = 0;
  if ( pszDir )
  {
    if ( !RtlAreLongPathsEnabled() )
    {
      v11 = -1LL;
      v12 = -1LL;
      do
        ++v12;
      while ( pszDir[v12] );
      do
        ++v11;
      while ( pszSpec[v11] );
      if ( (unsigned __int64)(v11 + v12) > 0x103 )
        return v3 | 0x80000008;
    }
  }
  return v3;
}
