/*
 * XREFs of ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC7D4
 * Callers:
 *     ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC48C (-Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ??1?$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ @ 0x1800094F0 (--1-$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ.c)
 *     EnumerateStateContainerItems @ 0x18000A850 (EnumerateStateContainerItems.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800803BC (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089420 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800DC60C (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSettings(
        __int64 a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v4; // ebx
  const struct tag_STATE_ENUM_ITEM *v6; // rdi
  const struct tag_STATE_ENUM_ITEM *v7; // r8
  HKEY *v10; // rbp
  ULONG LastWin32Error; // eax
  const struct tag_STATE_ENUM_ITEM *Heap; // rax
  const struct tag_STATE_ENUM_ITEM *v13; // rsi
  int v14; // esi
  int v16; // eax
  SIZE_T Size; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  v6 = 0LL;
  P = 0LL;
  LODWORD(Size) = 0;
  v7 = 0LL;
  v10 = (HKEY *)a1;
  while ( !(unsigned int)EnumerateStateContainerItems(a1, 2, v7, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    if ( LastWin32Error == 259 )
      goto LABEL_12;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error )
        v4 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x68,
               (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
               (const char *)LastWin32Error);
      goto LABEL_12;
    }
    Heap = (const struct tag_STATE_ENUM_ITEM *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    v6 = (const struct tag_STATE_ENUM_ITEM *)P;
    v13 = Heap;
    if ( P != Heap )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
      v6 = v13;
      P = v13;
    }
    if ( !v6 )
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)0x8007000ELL);
      goto LABEL_12;
    }
    v7 = v6;
    a1 = (__int64)v10;
  }
  if ( !(_DWORD)Size )
  {
LABEL_12:
    v14 = v4;
    goto LABEL_13;
  }
  v14 = 0;
  while ( v6 )
  {
    v16 = WalkStructuredState::WalkSetting(v10, v6, a2, a3, a4);
    v6 = (const struct tag_STATE_ENUM_ITEM *)*((_QWORD *)v6 + 2);
    if ( v14 >= 0 )
      v14 = v16;
  }
LABEL_13:
  AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>::~AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>(&P);
  return (unsigned int)v14;
}
