/*
 * XREFs of UpdatePackageStatusForUser @ 0x180002CB0
 * Callers:
 *     RemovePackageStatusForUser @ 0x1800E2190 (RemovePackageStatusForUser.c)
 * Callees:
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180002D54 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 *     ?EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z @ 0x180002E2C (-EtwUpdatePackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJII@Z.c)
 *     ?NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z @ 0x1800231FC (-NtGetUserSid@Security@Common@@YAJPEAXPEAK0@Z.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

__int64 __fastcall UpdatePackageStatusForUser(void *a1, ARI::Internal *a2, unsigned int a3, void *a4)
{
  unsigned int v4; // esi
  NTSTATUS UserSid; // eax
  ULONG v9; // ebx
  unsigned int v10; // [rsp+20h] [rbp-A8h]
  unsigned int v11; // [rsp+28h] [rbp-A0h]
  int v12[4]; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v13[20]; // [rsp+40h] [rbp-88h] BYREF

  v4 = (unsigned int)a4;
  if ( !a2
    || !*(_WORD *)a2
    || ((a3 | (unsigned int)a4) & 0xFFFFE35F) != 0
    || !(a3 | (unsigned int)a4)
    || ((unsigned int)a4 & a3) != 0 )
  {
    return 87LL;
  }
  v12[0] = 68;
  UserSid = Common::Security::NtGetUserSid(a1, v12, v13, a4);
  if ( UserSid >= 0 )
    return ARI::Internal::UpdateStatusForUser((ARI::Internal *)v13, a2, (const unsigned __int16 *)a3, v4, v10);
  v9 = RtlNtStatusToDosErrorNoTeb(UserSid);
  ARI::Internal::EtwUpdatePackageStatusForUserError(a2, 0LL, (void *)v9, -1, 0xFFFFFFFF, v11);
  return v9;
}
