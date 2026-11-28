/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18018DFB8
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetUserSidForSession_::_1_::dtor$4 @ 0x1802AABF2 (_Microsoft--Diagnostics--UserManager--GetUserSidForSession_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$6 @ 0x1802AD8BA (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x1802B332B (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
