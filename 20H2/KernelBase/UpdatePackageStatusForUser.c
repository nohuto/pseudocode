/*
 * XREFs of UpdatePackageStatusForUser @ 0x18010E1D0
 * Callers:
 *     RemovePackageStatusForUser @ 0x18010E1B0 (RemovePackageStatusForUser.c)
 * Callees:
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x180012694 (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x18008C6F8 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x18008C8F8 (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall UpdatePackageStatusForUser(__int64 a1, unsigned __int16 *a2, unsigned int a3, void *a4)
{
  int v4; // esi
  int UserSid; // eax
  ULONG v8; // ebx
  ULONG v10[4]; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v11[20]; // [rsp+40h] [rbp-88h] BYREF

  v4 = (int)a4;
  if ( !a2
    || !*a2
    || ((a3 | (unsigned int)a4) & 0xFFFFE35F) != 0
    || !(a3 | (unsigned int)a4)
    || ((unsigned int)a4 & a3) != 0 )
  {
    return 87LL;
  }
  v10[0] = 68;
  UserSid = Common::Security::NtGetUserSid(a1, v10, v11, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::UpdateStatusForUser((ARI::Internal *)v11, a2, (const unsigned __int16 *)a3, v4);
  v8 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwUpdatePackageStatusForUserError(
    (ARI::Internal *)a2,
    0LL,
    (void *)v8,
    (struct _EVENT_DATA_DESCRIPTOR *)0xFFFFFFFFLL,
    0xFFFFFFFF);
  return v8;
}
