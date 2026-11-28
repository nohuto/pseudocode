/*
 * XREFs of ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x18047B268
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047A7A8 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     PathCleanupSpec @ 0x18001327C (PathCleanupSpec.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x18011A25C (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 *     ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z @ 0x180121A84 (-_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x18047B120 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x18047C26C (-_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
        CFileGroupDescriptorReader *this,
        PCWSTR pszDir,
        unsigned int a3,
        struct _FILEDESCRIPTORW *a4)
{
  int Descriptor; // edi
  LPWSTR ExtensionW; // rax
  char *FileNameW; // rax
  WCHAR *v11; // rax
  int v13; // [rsp+20h] [rbp-268h]
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-258h] BYREF

  Descriptor = CFileGroupDescriptorReader::GetDescriptor(this, a3, a4);
  if ( Descriptor >= 0 )
  {
    if ( CFileGroupDescriptorReader::_IsFileNamePresent(this, a4->cFileName, a3) )
    {
      ExtensionW = PathFindExtensionW(a4->cFileName);
      *ExtensionW = 0;
      v13 = *((_DWORD *)this + 12);
      *((_DWORD *)this + 12) = v13 + 1;
      Descriptor = StringCchPrintfW(v14, 260LL, L"%s (%d).%s", a4->cFileName, v13, ExtensionW + 1);
      if ( Descriptor >= 0 )
        StringCchCopyW((char *)a4->cFileName, 260LL, (char *)v14);
    }
    if ( !PathIsRelativeW(a4->cFileName) )
    {
      FileNameW = (char *)PathFindFileNameW(a4->cFileName);
      StringCchCopyW((char *)a4->cFileName, 260LL, FileNameW);
    }
    if ( EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_3433456952_63272813_FeatureDescriptorDetails)
      && !CFileGroupDescriptorReader::_IsValidDescriptorItemPath((char *)a4->cFileName) )
    {
      memset_0(a4, 0, sizeof(struct _FILEDESCRIPTORW));
      Descriptor = -2147024773;
    }
    if ( Descriptor >= 0 )
    {
      v11 = PathFindFileNameW(a4->cFileName);
      PathCleanupSpec(pszDir, v11);
    }
  }
  return (unsigned int)Descriptor;
}
