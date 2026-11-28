/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DBDD0
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC48C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ??1?$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ @ 0x1800094F0 (--1-$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ.c)
 *     EnumerateStateContainerItems @ 0x18000A850 (EnumerateStateContainerItems.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DuplicateStateContainerHandle @ 0x180070C30 (DuplicateStateContainerHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800803BC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AutoHandleContainer@State@@QEAA@XZ @ 0x1800DBDB4 (--1AutoHandleContainer@State@@QEAA@XZ.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800DC3AC (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(
        WalkStructuredState::Containers *this,
        StateContainer *a2)
{
  unsigned int v2; // edi
  struct tag_STATE_ENUM_ITEM *v4; // rbx
  struct tag_STATE_ENUM_ITEM *i; // r8
  ULONG LastWin32Error; // eax
  struct tag_STATE_ENUM_ITEM *Heap; // rax
  struct tag_STATE_ENUM_ITEM *v9; // rsi
  struct StateContainer *v10; // rax
  unsigned int v11; // edx
  int v12; // eax
  unsigned int v13; // ebx
  struct StateContainer *v15; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  SIZE_T Size; // [rsp+70h] [rbp+40h] BYREF
  PVOID P; // [rsp+78h] [rbp+48h] BYREF

  v2 = 0;
  v4 = 0LL;
  LODWORD(Size) = 0;
  P = 0LL;
  for ( i = 0LL; ; i = v4 )
  {
    if ( (unsigned int)EnumerateStateContainerItems((__int64)a2, 1, i, &Size) )
    {
      if ( (_DWORD)Size )
      {
        v10 = DuplicateStateContainerHandle(a2);
        v15 = v10;
        if ( v10 )
        {
          v12 = WalkStructuredState::Containers::Push(this, v10, v4);
          v13 = v12;
          if ( v12 >= 0 )
          {
            v15 = 0LL;
            P = 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x168,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
              (const char *)(unsigned int)v12);
            v2 = v13;
          }
        }
        else
        {
          v2 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x166,
            (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
            (const char *)0x8007000ELL);
        }
        State::AutoHandleContainer::~AutoHandleContainer((void **)&v15, v11);
      }
      goto LABEL_19;
    }
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 259 )
      goto LABEL_19;
    if ( LastWin32Error != 122 )
      break;
    Heap = (struct tag_STATE_ENUM_ITEM *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    v4 = (struct tag_STATE_ENUM_ITEM *)P;
    v9 = Heap;
    if ( P != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
      v4 = v9;
      P = v9;
    }
    if ( !v4 )
    {
      v2 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15C,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)0x8007000ELL);
      goto LABEL_19;
    }
  }
  if ( LastWin32Error )
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x160,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
           (const char *)LastWin32Error);
LABEL_19:
  AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>::~AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>(&P);
  return v2;
}
