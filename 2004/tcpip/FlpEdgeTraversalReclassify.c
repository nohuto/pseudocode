/*
 * XREFs of FlpEdgeTraversalReclassify @ 0x1C008EA20
 * Callers:
 *     FlpEdgeTraversalCalloutNotify @ 0x1C0087F40 (FlpEdgeTraversalCalloutNotify.c)
 * Callees:
 *     <none>
 */

void __fastcall FlpEdgeTraversalReclassify(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  unsigned __int32 v2; // ebx
  unsigned __int32 v4; // ebx

  v2 = PendingReclassifyRequests;
  FwpsForceReclassifyLayer0(38LL);
  FwpsForceReclassifyLayer0(42LL);
  if ( _InterlockedCompareExchange(&PendingReclassifyRequests, 0, v2) <= v2 )
  {
    if ( Context )
      IoFreeWorkItem(Context);
  }
  else
  {
    while ( !Context )
    {
      v4 = PendingReclassifyRequests;
      FwpsForceReclassifyLayer0(38LL);
      FwpsForceReclassifyLayer0(42LL);
      if ( _InterlockedCompareExchange(&PendingReclassifyRequests, 0, v4) <= v4 )
        return;
    }
    IoQueueWorkItem(Context, FlpEdgeTraversalReclassify, DelayedWorkQueue, Context);
  }
}
