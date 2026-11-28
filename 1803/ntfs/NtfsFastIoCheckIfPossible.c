/*
 * XREFs of NtfsFastIoCheckIfPossible @ 0x1C01D9780
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C0018C1C (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

char __fastcall NtfsFastIoCheckIfPossible(
        _FILE_OBJECT *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        char a4,
        ULONG a5,
        char a6)
{
  __int64 v10; // rcx
  char v11; // bl
  _DWORD *v12; // r8
  _SLIST_ENTRY **v14; // [rsp+30h] [rbp-208h] BYREF
  char v15; // [rsp+40h] [rbp-1F8h] BYREF

  v14 = (_SLIST_ENTRY **)&v15;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, a4, 1, &v14);
  NtfsSetIrpContextVcb((__int64)v14, *(_QWORD *)(*((_QWORD *)a1 + 3) + 176LL));
  v11 = NtfsFastIoCheckIfPossibleInternal(v10, a1, a2, a3, a5, a6);
  NtfsCleanupIrpContext((__int64)v14, 0, v12);
  KeLeaveCriticalRegion();
  return v11;
}
