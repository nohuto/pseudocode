/*
 * XREFs of ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC48C
 * Callers:
 *     _lambda_896d9454be5b4d82144fddfe349bd208_::operator() @ 0x18008FD74 (_lambda_896d9454be5b4d82144fddfe349bd208_--operator().c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180020368 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     CloseStateContainer @ 0x18006A6E0 (CloseStateContainer.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DBDD0 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800DC204 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DC7D4 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall WalkStructuredState::Walk(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v4; // ebx
  void *v9; // rsi
  int v10; // eax
  int v11; // eax
  unsigned int v12; // edx
  int Next; // eax
  PVOID P[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v16; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  memset(P, 0, 24);
  v9 = 0LL;
  do
  {
    v10 = WalkStructuredState::WalkSettings(a1, a2, a3, a4);
    if ( v4 >= 0 )
      v4 = v10;
    v11 = WalkStructuredState::Containers::AddContainers((WalkStructuredState::Containers *)P, (StateContainer *)a1);
    if ( v4 >= 0 )
      v4 = v11;
    if ( v9 )
      CloseStateContainer(v9, v12);
    v16 = 0LL;
    Next = WalkStructuredState::Containers::GetNext((WalkStructuredState::Containers *)P, &v16);
    a1 = v16;
    v9 = v16;
    if ( v4 >= 0 )
      v4 = Next;
  }
  while ( v16 );
  Common::GlobalHeap::Free(P[0]);
  return (unsigned int)v4;
}
