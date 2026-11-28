/*
 * XREFs of ??_EPermissionsUI@@UEAAPEAXI@Z @ 0x1804545C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1PermissionsUI@@UEAA@XZ @ 0x180454518 (--1PermissionsUI@@UEAA@XZ.c)
 */

PermissionsUI *__fastcall PermissionsUI::`vector deleting destructor'(PermissionsUI *this, __int64 a2, const _GUID *a3)
{
  char v3; // bl

  v3 = a2;
  PermissionsUI::~PermissionsUI(this, a2, a3);
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
