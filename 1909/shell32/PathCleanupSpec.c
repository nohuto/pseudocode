/*
 * XREFs of PathCleanupSpec @ 0x18000A56C
 * Callers:
 *     PathCleanupSpecStub @ 0x18000A560 (PathCleanupSpecStub.c)
 *     PathCleanupSpecEx @ 0x180213508 (PathCleanupSpecEx.c)
 *     ?GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x180266580 (-GetDefaultDestinationName@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEAPEAG@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x180414328 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x180414538 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18044D4F0 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18044D6B8 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x18047C608 (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall PathCleanupSpec(PCWSTR pszDir, PWSTR pszSpec)
{
  WCHAR v2; // ax
  int v3; // esi
  PWSTR v6; // rbx
  PWSTR v7; // rdi
  bool v8; // zf
  WCHAR v9; // ax
  int v11; // ebp
  __int64 v12; // rdx
  __int64 v13; // rcx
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
        v11 = 1;
      }
      else
      {
        v11 = 2;
      }
      v6 = CharNextW(v6);
      v3 |= v11;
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
      v12 = -1LL;
      v13 = -1LL;
      do
        ++v13;
      while ( pszDir[v13] );
      do
        ++v12;
      while ( pszSpec[v12] );
      if ( (unsigned __int64)(v12 + v13) > 0x103 )
        return v3 | 0x80000008;
    }
  }
  return v3;
}
