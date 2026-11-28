/*
 * XREFs of EfspTriggerServiceIfRequired @ 0x1C01818DC
 * Callers:
 *     EfsInitialization @ 0x1C0181314 (EfsInitialization.c)
 * Callees:
 *     <none>
 */

__int64 EfspTriggerServiceIfRequired()
{
  NTSTATUS v0; // ebx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  Handle = 0LL;
  v0 = PsCreateSystemThread(&Handle, 0x1FFFFFu, 0LL, 0LL, 0LL, (PKSTART_ROUTINE)EfspCheckEfsPolicy, 0LL);
  if ( v0 >= 0 )
    ZwClose(Handle);
  return (unsigned int)v0;
}
