/*
 * XREFs of ?Walk@WalkStructuredState@@SAJPEAXAEBU_FILETIME@@11@Z @ 0x1800E5438
 * Callers:
 *     _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x1800E4D3C (_lambda_bfaad1199a28c7e97e86eca3c3d69569_--operator().c)
 * Callees:
 *     CloseStateContainer @ 0x1800195D0 (CloseStateContainer.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004133C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800E4E3C (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x1800E5178 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800E5850 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 */

__int64 __fastcall WalkStructuredState::Walk(
        void *a1,
        const struct _FILETIME *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4)
{
  int v8; // ebx
  HKEY *v9; // rsi
  int v10; // eax
  int v11; // eax
  int Next; // eax
  PVOID P[7]; // [rsp+20h] [rbp-38h] BYREF
  void *v15; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  memset(P, 0, 24);
  v9 = 0LL;
  do
  {
    v10 = WalkStructuredState::WalkSettings(a1, a2, a3, a4);
    if ( v8 >= 0 )
      v8 = v10;
    v11 = WalkStructuredState::Containers::AddContainers((WalkStructuredState::Containers *)P, (StateContainer *)a1);
    if ( v8 >= 0 )
      v8 = v11;
    if ( v9 )
      CloseStateContainer(v9);
    v15 = 0LL;
    Next = WalkStructuredState::Containers::GetNext((WalkStructuredState::Containers *)P, &v15);
    a1 = v15;
    v9 = (HKEY *)v15;
    if ( v8 >= 0 )
      v8 = Next;
  }
  while ( v15 );
  Common::GlobalHeap::Free(P[0]);
  return (unsigned int)v8;
}
