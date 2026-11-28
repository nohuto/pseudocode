/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800173C8
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B3CC (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800432A8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGPEAU_APPX_PROCESS_CONTEXT@@@.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x180075764 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     RefreshPackageInfo @ 0x1800E0760 (RefreshPackageInfo.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180017AA8 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18001AD44 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

signed int __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        void *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  NTSTATUS UserSid; // eax
  unsigned __int16 **v7; // r9
  signed int result; // eax
  int v9[4]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v10[20]; // [rsp+30h] [rbp-68h] BYREF

  v9[0] = 68;
  UserSid = Common::Security::NtGetUserSid(this, v9, v10, a4);
  if ( UserSid >= 0 )
    return ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
             (ARI::DependencyMiniRepository *)v10,
             a2,
             a3,
             v7);
  result = RtlNtStatusToDosErrorNoTeb(UserSid);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
