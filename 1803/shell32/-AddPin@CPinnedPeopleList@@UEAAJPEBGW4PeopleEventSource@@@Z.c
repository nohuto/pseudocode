/*
 * XREFs of ?AddPin@CPinnedPeopleList@@UEAAJPEBGW4PeopleEventSource@@@Z @ 0x180297F10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18009CFE4 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::AddPin(unsigned int *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v12; // [rsp+40h] [rbp+8h] BYREF

  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v6 = *(_QWORD *)a1;
  v12 = &CPinnedPeopleList::s_registryLock;
  v7 = (*(__int64 (__fastcall **)(unsigned int *))(v6 + 96))(a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 102LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_6;
  }
  v7 = (*(__int64 (__fastcall **)(unsigned int *, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 32LL))(a1, a2, a1[6], a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 103LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
  return v8;
}
