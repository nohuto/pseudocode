/*
 * XREFs of Controller_ForwardProgressWorkItemWdmCallback @ 0x1C0012740
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemCallback @ 0x1C001260C (Controller_ForwardProgressWorkItemCallback.c)
 */

void __fastcall Controller_ForwardProgressWorkItemWdmCallback(
        __int64 IoObject,
        __int64 Context,
        PIO_WORKITEM IoWorkItem)
{
  Controller_ForwardProgressWorkItemCallback(IoObject, Context);
}
