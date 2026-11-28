/*
 * XREFs of ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x1800D9DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1800D9E30 (-Refresh@CPinnedPeopleList@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::GetPinCount(CPinnedPeopleList *this, unsigned int *a2)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(CPinnedPeopleList *__hidden); // rax
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v4 = *(_QWORD *)this;
  v10 = &CPinnedPeopleList::s_registryLock;
  v5 = *(__int64 (__fastcall **)(CPinnedPeopleList *__hidden))(v4 + 96);
  if ( v5 == CPinnedPeopleList::Refresh )
    v6 = CPinnedPeopleList::Refresh(this);
  else
    v6 = v5(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB7,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v6);
  }
  else
  {
    v7 = 0;
    *a2 = *((_DWORD *)this + 6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  return v7;
}
