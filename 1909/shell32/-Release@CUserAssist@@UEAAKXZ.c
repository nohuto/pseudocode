/*
 * XREFs of ?Release@CUserAssist@@UEAAKXZ @ 0x180040390
 * Callers:
 *     ?_CleanupProcessAttachStuff@@YAHXZ @ 0x180033030 (-_CleanupProcessAttachStuff@@YAHXZ.c)
 *     CUserAssist_CreateInstance @ 0x18004C880 (CUserAssist_CreateInstance.c)
 *     ?CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z @ 0x18004C90C (-CUserAssist_CI2@@YAJPEAPEAVCUserAssist@@@Z.c)
 *     ?Release@CUserAssist@@W7EAAKXZ @ 0x180123EA0 (-Release@CUserAssist@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCUserAssist@@EEAAPEAXI@Z @ 0x1804C5590 (--_GCUserAssist@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CUserAssist::Release(CUserAssist *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    CUserAssist::`scalar deleting destructor'(this, 1u);
  return v1;
}
