/*
 * XREFs of ??_GCMsgWaitForManyObjects@@AEAAPEAXI@Z @ 0x18027D60C
 * Callers:
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18008F3A0 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CMsgWaitForManyObjects *__fastcall CMsgWaitForManyObjects::`scalar deleting destructor'(CMsgWaitForManyObjects *this)
{
  unsigned int v2; // esi
  __int64 *v3; // rdi
  __int64 v4; // rcx
  char *v5; // rcx

  v2 = 0;
  v3 = (__int64 *)((char *)this + 528);
  do
  {
    v4 = *v3;
    *v3 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ++v2;
    ++v3;
  }
  while ( v2 < 5 );
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 71);
  v5 = (char *)*((_QWORD *)this + 64);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  CZeroInitNew::operator delete(this);
  return this;
}
