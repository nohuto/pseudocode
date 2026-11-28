/*
 * XREFs of Controller_CsqCompleteCancelledAbortPipeIrp @ 0x1C000E360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Controller_CsqCompleteCancelledAbortPipeIrp(PIO_CSQ Csq, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _FILE_OBJECT *FileObject; // rdx
  KIRQL v6; // bl

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  FileObject = CurrentStackLocation->FileObject;
  if ( SecurityContext == (_IO_SECURITY_CONTEXT *)FileObject )
    HIDWORD(SecurityContext[-3].SecurityQos) = -1412628480;
  HIDWORD(SecurityContext->SecurityQos) = -1073713152;
  Irp->IoStatus.Information = 0LL;
  Irp->IoStatus.Status = -1073741536;
  if ( SecurityContext == (_IO_SECURITY_CONTEXT *)FileObject )
  {
    IofCompleteRequest(Irp, 0);
  }
  else
  {
    v6 = KfRaiseIrql(2u);
    IofCompleteRequest(Irp, 0);
    KeLowerIrql(v6);
  }
}
