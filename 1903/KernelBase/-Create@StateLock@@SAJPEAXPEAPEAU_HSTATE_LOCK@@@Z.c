/*
 * XREFs of ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18000762C
 * Callers:
 *     CreateStateLock @ 0x180006E50 (CreateStateLock.c)
 *     ?Unregister@StateLock@@SAJPEAXI@Z @ 0x18000738C (-Unregister@StateLock@@SAJPEAXI@Z.c)
 * Callees:
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180007BAC (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ??1?$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ @ 0x1800094F0 (--1-$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateLock::Create(void *a1, struct _HSTATE_LOCK **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  struct _HSTATE_LOCK *Heap; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  v3 = StateLock::BuildFilename(a1, &v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = (unsigned int)v3;
    v6 = 105LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\statelock.hpp",
      (const char *)v5,
      v9);
    goto LABEL_7;
  }
  Heap = (struct _HSTATE_LOCK *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  if ( !Heap )
  {
    v4 = -2147024882;
    v6 = 108LL;
    v5 = 2147942414LL;
    goto LABEL_6;
  }
  *(_QWORD *)Heap = v11;
  *((_QWORD *)Heap + 1) = 0LL;
  v11 = 0LL;
  v4 = 0;
  *a2 = Heap;
LABEL_7:
  AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>::~AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>(&v11);
  return v4;
}
