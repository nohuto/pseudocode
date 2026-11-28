/*
 * XREFs of ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x180025FE8
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180023534 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800235D8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x180025E40 (OpenPackageInfoByFullNameForUser.c)
 *     RefreshPackageInfo @ 0x1800CCB30 (RefreshPackageInfo.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CE2EC (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x180026138 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     CreateFileW @ 0x1800347F0 (CreateFileW.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800CC454 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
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
