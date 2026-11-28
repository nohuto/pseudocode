/*
 * XREFs of ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18008D370
 * Callers:
 *     CreateStateLock @ 0x18008D320 (CreateStateLock.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18010259C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180086DAC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x18008D400 (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall StateLock::Create(void *a1, struct _HSTATE_LOCK **a2)
{
  int v3; // edi
  struct _HSTATE_LOCK *Heap; // rax
  unsigned __int16 *v5; // rbx
  const char *v7; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v3 = StateLock::BuildFilename(a1, &v9);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6A,
      (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
      (const char *)(unsigned int)v3,
      (int)"BuildFilename",
      v7);
    v5 = v9;
  }
  else
  {
    Heap = (struct _HSTATE_LOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
    v5 = v9;
    if ( Heap )
    {
      *(_QWORD *)Heap = v9;
      *((_QWORD *)Heap + 1) = 0LL;
      v5 = 0LL;
      *a2 = Heap;
      v3 = 0;
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6D,
        (unsigned int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateLock.hpp",
        (const char *)0x8007000ELL,
        (int)"new",
        v7);
    }
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v5);
  return (unsigned int)v3;
}
