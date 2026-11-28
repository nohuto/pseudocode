/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x18039B160
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x1801327A0 (-Release@CUserNotification@@W7EAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x18039BB40 (CUserNotification_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18039B054 (--1CUserNotification@@AEAA@XZ.c)
 */

__int64 __fastcall CUserNotification::Release(CUserNotification *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserNotification::~CUserNotification(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x78);
  }
  return v2;
}
