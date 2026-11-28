/*
 * XREFs of ?GetWindowsAppsLocation@AppIntegrityExtensions@@CAJPEAPEAG@Z @ 0x180060350
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800600F8 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18005FCDC (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     GetPackageVolumeSisPath @ 0x180060EA0 (GetPackageVolumeSisPath.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall AppIntegrityExtensions::GetWindowsAppsLocation(unsigned __int16 **a1)
{
  unsigned __int16 *v1; // rbx
  int PackageVolumeSisPath; // eax
  unsigned int v4; // edi
  __int64 v5; // rax
  unsigned __int16 *v6; // rsi
  unsigned int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  void *v12; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0LL;
  v11 = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v11, 0LL);
  v4 = PackageVolumeSisPath;
  if ( !PackageVolumeSisPath )
  {
    v4 = -2147418113;
    goto LABEL_8;
  }
  if ( PackageVolumeSisPath == 122 )
  {
    v12 = 0LL;
    v5 = 2LL * v11;
    if ( !is_mul_ok(v11, 2uLL) )
      v5 = -1LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v5, &v12);
    v6 = (unsigned __int16 *)v12;
    if ( v12 )
    {
      Common::GlobalHeap::Free(0LL);
      v7 = GetPackageVolumeSisPath(1LL, &v11, v6);
      if ( !v7 )
      {
        *a1 = v6;
        v4 = 0;
        goto LABEL_8;
      }
      v4 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x248,
             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             (const char *)v7,
             v9);
    }
    else
    {
      v4 = -2147024882;
    }
    v1 = v6;
    goto LABEL_8;
  }
  if ( PackageVolumeSisPath > 0 )
    v4 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
LABEL_8:
  Common::GlobalHeap::Free(v1);
  return v4;
}
