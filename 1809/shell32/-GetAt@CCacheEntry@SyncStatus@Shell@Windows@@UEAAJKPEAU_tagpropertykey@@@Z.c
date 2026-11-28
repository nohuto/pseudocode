/*
 * XREFs of ?GetAt@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJKPEAU_tagpropertykey@@@Z @ 0x18053EAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::GetAt(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v7 = *((_QWORD *)this + 2);
  v9 = v3;
  LODWORD(v3) = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v7 + 32LL))(
                  v7,
                  a2,
                  a3);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  return (unsigned int)v3;
}
