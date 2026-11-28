/*
 * XREFs of sub_1C00310F0 @ 0x1C00310F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 *     sub_1C0030F90 @ 0x1C0030F90 (sub_1C0030F90.c)
 */

void __fastcall sub_1C00310F0(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edx

  v2 = Context;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(Context) = 5;
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), (_DWORD)Context, 7, 15, (__int64)&unk_1C001E438);
  }
  sub_1C0030F90(*((PVOID *)v2 + 1));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)v2 + 1) + 16LL), v2, 0x20u);
  IoFreeWorkItem(*((PIO_WORKITEM *)v2 + 2));
  ExFreePoolWithTag(v2, 0);
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
    {
      LOBYTE(v3) = 5;
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), v3, 7, 16, (__int64)&unk_1C001E438);
    }
  }
}
