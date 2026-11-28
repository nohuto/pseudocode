/*
 * XREFs of ?_ValidateItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1804831DC
 * Callers:
 *     ?_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x180482E64 (-_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsValidUserAndMachine@@YAJPEBG0@Z @ 0x180359CD8 (-IsValidUserAndMachine@@YAJPEBG0@Z.c)
 *     ?_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18048304C (-_GetUsersFilesDescription@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_ValidateItem(CHomeGroupUserFolder *this, const struct _ITEMID_CHILD *a2)
{
  int UsersFilesDescription; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+48h] [rbp-20h] BYREF
  void *v6; // [rsp+50h] [rbp-18h] BYREF

  UsersFilesDescription = CHomeGroupUserFolder::_GetUsersFilesDescription(
                            this,
                            a2,
                            &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9,
                            &v6);
  if ( UsersFilesDescription >= 0 )
  {
    UsersFilesDescription = (*(__int64 (__fastcall **)(void *, LPVOID *, _QWORD, _QWORD, _QWORD, LPCWCH *))(*(_QWORD *)v6 + 24LL))(
                              v6,
                              &pv,
                              0LL,
                              0LL,
                              0LL,
                              &lpString1);
    if ( UsersFilesDescription >= 0 )
    {
      UsersFilesDescription = IsValidUserAndMachine((const unsigned __int16 *)pv, lpString1);
      CoTaskMemFree(pv);
      CoTaskMemFree((LPVOID)lpString1);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)UsersFilesDescription;
}
