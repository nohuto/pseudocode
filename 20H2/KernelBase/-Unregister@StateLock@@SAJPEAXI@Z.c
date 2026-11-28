/*
 * XREFs of ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18010259C
 * Callers:
 *     UnregisterStateLock @ 0x1801032F0 (UnregisterStateLock.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180086DAC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18008D370 (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18008DAB0 (-Acquire@StateLock@@QEAAJII@Z.c)
 */

__int64 __fastcall StateLock::Unregister(void *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rdi
  int v5; // eax
  char *v6; // rcx
  PVOID *v7; // rdi
  char *v8; // rcx
  char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v3 = StateLock::Create(a1, (struct _HSTATE_LOCK **)&P);
  if ( (v3 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x4E,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)v3,
      (int)"Create",
      v10);
    return v3;
  }
  v4 = P;
  v5 = StateLock::Acquire((StateLock *)P, 3, a2);
  v3 = v5;
  if ( v5 != -2147024894 )
  {
    if ( v5 < 0 )
    {
      LODWORD(v10) = a2;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x5B,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)(unsigned int)v5,
        (int)"Acquire %u",
        v10);
      goto LABEL_10;
    }
    v6 = (char *)v4[1];
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    v4[1] = 0LL;
  }
  v3 = 0;
LABEL_10:
  v7 = (PVOID *)P;
  if ( P )
  {
    v8 = (char *)*((_QWORD *)P + 1);
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v8);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*v7);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return v3;
}
