/*
 * XREFs of ??1CAuth@@QEAA@XZ @ 0x1804C20EC
 * Callers:
 *     _SHCheckPathPermissions_::_1_::dtor$0 @ 0x1804C5E91 (_SHCheckPathPermissions_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CAuth::~CAuth(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
    CloseHandle(*this);
}
