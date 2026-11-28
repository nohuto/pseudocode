/*
 * XREFs of GetPackageStatusForUser @ 0x18005CA10
 * Callers:
 *     GetEffectivePackageStatusForUser @ 0x18005C920 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800044F0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18003B3F4 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x18005CAA0 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall GetPackageStatusForUser(void *a1, char *a2, unsigned __int16 *a3, void *a4)
{
  NTSTATUS UserSid; // eax
  ULONG v8; // ebx
  struct _EVENT_DATA_DESCRIPTOR *v9; // r9
  HKEY *v10; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v11[20]; // [rsp+30h] [rbp-78h] BYREF

  if ( !a2 || !*(_WORD *)a2 || !a3 )
    return 87LL;
  LODWORD(v10) = 68;
  UserSid = Common::Security::NtGetUserSid(a1, &v10, v11, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::GetStatusForUser((ARI::Internal *)v11, a2, a3, 0LL);
  v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, 0LL, (void *)v8, v9);
  return v8;
}
