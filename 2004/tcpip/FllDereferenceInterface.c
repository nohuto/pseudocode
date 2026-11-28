/*
 * XREFs of FllDereferenceInterface @ 0x1C01C17E4
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1C01C14C0 (FllAddSubInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01C1BC8 (FllpDeleteLoopbackInterfaces.c)
 * Callees:
 *     FllDeleteSubInterface @ 0x1C01C16FC (FllDeleteSubInterface.c)
 */

__int64 __fastcall FllDereferenceInterface(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( !v1 )
    FllDeleteSubInterface(a1);
  return v1;
}
