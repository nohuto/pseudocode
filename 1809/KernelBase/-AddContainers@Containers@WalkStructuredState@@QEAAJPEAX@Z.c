/*
 * XREFs of ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DC164
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC7A8 (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     EnumerateStateContainerItems @ 0x18000C600 (EnumerateStateContainerItems.c)
 *     CloseStateContainer @ 0x18002FDA0 (CloseStateContainer.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800457E8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DuplicateStateContainerHandle @ 0x1800605F0 (DuplicateStateContainerHandle.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180081AEC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800DC6C8 (-Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::AddContainers(
        WalkStructuredState::Containers *this,
        StateContainer *a2)
{
  unsigned int v2; // esi
  PVOID v4; // rbx
  ULONG LastWin32Error; // eax
  PVOID Heap; // rdi
  int v8; // ebp
  unsigned int v9; // ebp
  struct StateContainer *v10; // rax
  HKEY *v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SIZE_T Size; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems((__int64)a2, 1u, (__int64)v4, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 259 )
      goto LABEL_12;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error )
      {
        v8 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x160,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
               (const char *)LastWin32Error);
        goto LABEL_13;
      }
      goto LABEL_14;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v4 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
      v4 = Heap;
    }
    if ( !v4 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15C,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)0x8007000ELL);
      goto LABEL_13;
    }
  }
  if ( !(_DWORD)Size )
  {
LABEL_12:
    v8 = 0;
LABEL_13:
    v2 = v8;
LABEL_14:
    v9 = v2;
    goto LABEL_23;
  }
  v10 = DuplicateStateContainerHandle(a2);
  v11 = (HKEY *)v10;
  if ( !v10 )
  {
    v9 = -2147024882;
    v12 = 358LL;
    v13 = 2147942414LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
      (const char *)v13);
    goto LABEL_21;
  }
  v14 = WalkStructuredState::Containers::Push(this, v10, (struct tag_STATE_ENUM_ITEM *)v4);
  v9 = v14;
  if ( v14 < 0 )
  {
    v13 = (unsigned int)v14;
    v12 = 360LL;
    goto LABEL_19;
  }
  v11 = 0LL;
  v4 = 0LL;
  v9 = 0;
LABEL_21:
  if ( v11 )
    CloseStateContainer(v11);
LABEL_23:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v4);
  return v9;
}
