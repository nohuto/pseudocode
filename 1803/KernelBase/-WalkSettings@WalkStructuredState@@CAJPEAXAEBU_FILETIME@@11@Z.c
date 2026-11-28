/*
 * XREFs of ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C7EBC
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800C7B7C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     EnumerateStateContainerItems @ 0x180065F70 (EnumerateStateContainerItems.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006F344 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180071E38 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800C7D10 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSettings(
        __int64 *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  unsigned int v4; // esi
  PVOID v6; // rbx
  ULONG LastWin32Error; // eax
  PVOID Heap; // rdi
  int v12; // edi
  const struct tag_STATE_ENUM_ITEM *v13; // rbp
  int v14; // eax
  SIZE_T Size[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v6 = 0LL;
  LODWORD(Size[0]) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems(a1, 2u, (__int64)v6, (int *)Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 259 )
      goto LABEL_17;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error )
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x68,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
               (const char *)LastWin32Error);
      goto LABEL_17;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LODWORD(Size[0]));
    if ( v6 != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
      v6 = Heap;
    }
    if ( !v6 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)0x8007000ELL);
      goto LABEL_17;
    }
  }
  if ( LODWORD(Size[0]) )
  {
    v12 = 0;
    v13 = (const struct tag_STATE_ENUM_ITEM *)v6;
    if ( v6 )
    {
      do
      {
        v14 = WalkStructuredState::WalkSetting((HKEY *)a1, v13, a2, a3, a4);
        v13 = (const struct tag_STATE_ENUM_ITEM *)*((_QWORD *)v13 + 2);
        if ( v12 >= 0 )
          v12 = v14;
      }
      while ( v13 );
    }
    v4 = v12;
  }
LABEL_17:
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v6);
  return v4;
}
