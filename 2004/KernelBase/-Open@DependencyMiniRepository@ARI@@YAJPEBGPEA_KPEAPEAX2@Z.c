/*
 * XREFs of ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003B27C
 * Callers:
 *     ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18003B648 (-OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV-$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005AF64 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005BB80 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005F408 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     AddDependencyToProcessPackageGraph @ 0x1800E8380 (AddDependencyToProcessPackageGraph.c)
 *     RefreshPackageInfo @ 0x1800E8B90 (RefreshPackageInfo.c)
 * Callees:
 *     CreateFileW @ 0x180029CC0 (CreateFileW.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18003B3FC (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800E7224 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

signed int __fastcall ARI::DependencyMiniRepository::Open(
        WCHAR *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3,
        void **a4)
{
  HANDLE FileW; // rax
  void *v9; // rsi
  int v10; // edi
  int v11; // eax
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  void *v14; // r8
  int v15; // edi
  signed int result; // eax
  HANDLE FileHandle; // [rsp+30h] [rbp-40h]
  HANDLE SectionHandle; // [rsp+50h] [rbp-20h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ViewSize[2]; // [rsp+60h] [rbp-10h] BYREF

  FileW = CreateFileW(this, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
  v9 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    result = GetLastError();
  }
  else
  {
    v10 = NtCreateSection(&SectionHandle, 4u, 0LL, 0LL, 2u, 0x8000000u, FileW);
    NtClose(v9);
    if ( v10 >= 0 )
    {
      BaseAddress = 0LL;
      ViewSize[0] = 0LL;
      v10 = NtMapViewOfSection(
              SectionHandle,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &BaseAddress,
              0LL,
              0LL,
              0LL,
              ViewSize,
              ViewUnmap,
              0,
              2u);
      if ( v10 >= 0 )
      {
        if ( !a4 )
        {
          NtClose(SectionHandle);
          SectionHandle = 0LL;
        }
        v11 = ARI::DependencyMiniRepository::_HEADER::Verify(
                (ARI::DependencyMiniRepository::_HEADER *)BaseAddress,
                ViewSize[0]);
        v15 = v11;
        if ( v11 < 0 )
        {
          ARI::DependencyMiniRepository::LogDMRCorrupt(
            (ARI::DependencyMiniRepository *)this,
            (const unsigned __int16 *)(unsigned int)v11,
            v12,
            0LL,
            0x38495241u,
            v13,
            FileHandle);
          NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
          if ( SectionHandle )
            NtClose(SectionHandle);
          return v15;
        }
        else
        {
          *a3 = v13;
          *(_QWORD *)a2 = v12;
          if ( a4 )
            *a4 = v14;
          return 0;
        }
      }
      NtClose(SectionHandle);
    }
    result = RtlNtStatusToDosErrorNoTeb(v10);
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
