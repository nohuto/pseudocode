/*
 * XREFs of sub_1C00666F8 @ 0x1C00666F8
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0060F60 @ 0x1C0060F60 (sub_1C0060F60.c)
 * Callees:
 *     sub_1C0020D44 @ 0x1C0020D44 (sub_1C0020D44.c)
 *     sub_1C0021214 @ 0x1C0021214 (sub_1C0021214.c)
 */

int __fastcall sub_1C00666F8(__int64 a1)
{
  struct _IO_REMOVE_LOCK ***v1; // rax
  struct _IO_REMOVE_LOCK *v3; // rdi
  int result; // eax
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(struct _IO_REMOVE_LOCK ****)(a1 + 16);
  memset(&Event, 0, sizeof(Event));
  v3 = **v1;
  result = IoAcquireRemoveLockEx(v3 + 1, 0LL, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    result = sub_1C0021214(a1, 10, (__int64)sub_1C00212F0, (__int64)&Event);
    if ( result >= 0 )
    {
      sub_1C0020D44(*(_QWORD *)(a1 + 16));
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      IoReleaseRemoveLockEx(v3 + 1, 0LL, 0x20u);
      return 0;
    }
  }
  return result;
}
