/*
 * XREFs of GetPackageStatusForUser @ 0x180012750
 * Callers:
 *     GetEffectivePackageStatusForUser @ 0x180011280 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800049D0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180012694 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180013F44 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageStatusForUser(__int64 a1, _WORD *a2, const unsigned __int16 *a3, void *a4)
{
  int UserSid; // eax
  ULONG v8; // ebx
  struct _EVENT_DATA_DESCRIPTOR *v9; // r9
  HKEY *v10; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v11[20]; // [rsp+30h] [rbp-78h] BYREF

  if ( !a2 || !*a2 || !a3 )
    return 87LL;
  LODWORD(v10) = 68;
  UserSid = Common::Security::NtGetUserSid(a1, (ULONG *)&v10, v11, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::GetStatusForUser((ARI::Internal *)v11, a2, a3, 0LL, v10);
  v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v8, v9);
  return v8;
}
