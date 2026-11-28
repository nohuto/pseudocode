/*
 * XREFs of ??1AutoHandleContainer@State@@QEAA@XZ @ 0x1800DBDB4
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DBDD0 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     CloseStateContainer @ 0x18006A6E0 (CloseStateContainer.c)
 */

void __fastcall State::AutoHandleContainer::~AutoHandleContainer(void **this, unsigned int a2)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
    CloseStateContainer(v2, a2);
}
