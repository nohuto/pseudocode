/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0149A50
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C011E42C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  PVOID v6; // rbx
  struct _IO_WORKITEM *v7; // rcx
  struct _IO_WORKITEM *v8; // rbx
  bool v9; // zf
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v11 = 0LL;
  IoFreeWorkItem(v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(
         (__int64)Context[2],
         (__int64)Context[3],
         (volatile signed __int32 **)&Contexta,
         &v11,
         1);
  v5 = (__int64)Context[4];
  v6 = Contexta;
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( v6 )
    IppDereferenceInterface(v6);
  v7 = Context[2];
  if ( v7 )
  {
    if ( *(_DWORD *)v7 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v7);
    }
    else if ( *(_DWORD *)v7 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v7);
    }
  }
  v8 = Context[3];
  if ( v8 )
  {
    v9 = *((_DWORD *)v8 + 34) == 0;
    *((_DWORD *)v8 + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v9 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 34, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v8);
      FsbFree(v8);
    }
  }
  ExFreePoolWithTag(Context, 0);
}
