/*
 * XREFs of ?Release@CUserNotification@@UEAAKXZ @ 0x180300300
 * Callers:
 *     ?Release@CUserNotification@@W7EAAKXZ @ 0x1800F27B0 (-Release@CUserNotification@@W7EAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x180300BC0 (CUserNotification_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18030021C (--1CUserNotification@@AEAA@XZ.c)
 */

__int64 __fastcall CUserNotification::Release(CUserNotification *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CUserNotification::~CUserNotification(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
