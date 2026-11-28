/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18006071C
 * Callers:
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18005DB04 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18005DEF4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x180062244 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     RefreshPackageInfo @ 0x1800DF9A0 (RefreshPackageInfo.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x1800231EC (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18002519C (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

int __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int UserSid; // eax
  unsigned __int16 **v7; // r9
  int result; // eax
  ULONG v9[4]; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v10[20]; // [rsp+30h] [rbp-68h] BYREF

  v9[0] = 68;
  UserSid = Common::Security::NtGetUserSid((__int64)this, v9, v10, a4);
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
