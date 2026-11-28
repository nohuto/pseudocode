/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x1800C46F4
 * Callers:
 *     UnregisterStateLock @ 0x1800C55C0 (UnregisterStateLock.c)
 * Callees:
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x180001728 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x180003F30 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x180034F30 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180071E38 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall StateLock::Unregister(void *a1, unsigned int a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD *v5; // rdi
  int v6; // eax
  char *v7; // rcx
  PVOID *v8; // rdi
  char *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  v3 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  v5 = P;
  v6 = StateLock::Acquire((StateLock *)P, 3, a2);
  v4 = v6;
  if ( v6 != -2147024894 )
  {
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
        (const char *)(unsigned int)v6);
      goto LABEL_10;
    }
    v7 = (char *)v5[1];
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
    v5[1] = 0LL;
  }
  v4 = 0;
LABEL_10:
  v8 = (PVOID *)P;
  if ( P )
  {
    v9 = (char *)*((_QWORD *)P + 1);
    if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v9);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*v8);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  return v4;
}
