/*
 * XREFs of ??1CAuth@@QAE@XZ @ 0x69C75E23
 * Callers:
 *     ?SHCheckPathPermissions@@YGJPBGHKPAK@Z @ 0x69C78D42 (-SHCheckPathPermissions@@YGJPBGHKPAK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAuth::~CAuth(HANDLE *this)
{
  if ( *this != (HANDLE)-1 )
    CloseHandle(*this);
}
