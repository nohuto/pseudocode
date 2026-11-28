/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180098254
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$1 @ 0x180099A9C (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
