/*
 * XREFs of ?AddBackslash@@YAJPEAG_K@Z @ 0x180559EF8
 * Callers:
 *     ?IsFileFromDownloadedProgramFiles@@YA_NPEBG@Z @ 0x18055A32C (-IsFileFromDownloadedProgramFiles@@YA_NPEBG@Z.c)
 *     ?IsFileFromTempInternetCache@@YA_NPEBG@Z @ 0x18055A5FC (-IsFileFromTempInternetCache@@YA_NPEBG@Z.c)
 *     ?IsFileInOsrLocation@@YA_NPEBG_N@Z @ 0x18055A7A8 (-IsFileInOsrLocation@@YA_NPEBG_N@Z.c)
 *     ?IsFileInOutlookAttachmentFolder@@YA_NPEBG@Z @ 0x18055AA38 (-IsFileInOutlookAttachmentFolder@@YA_NPEBG@Z.c)
 *     ?IsInOnedriveLocation@@YA_NPEBG@Z @ 0x18055AB54 (-IsInOnedriveLocation@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddBackslash(unsigned __int16 *a1, rsize_t a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rax

  v2 = 0;
  v3 = -1LL;
  do
    ++v3;
  while ( a1[v3] );
  if ( v3 && a1[v3 - 1] != 47 && a1[v3 - 1] != 92 && wcscat_s(a1, a2, L"\\") )
    return (unsigned int)-2147418113;
  return v2;
}
