/*
 * XREFs of CheckForPackageRequiringLookaside @ 0x180075448
 * Callers:
 *     LocalBaseRegOpenKey @ 0x180032CD0 (LocalBaseRegOpenKey.c)
 * Callees:
 *     <none>
 */

__int64 CheckForPackageRequiringLookaside()
{
  _OBJECT_ATTRIBUTES v1; // [rsp+20h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp+8h] BYREF

  Handle = 0LL;
  v1.Length = 48;
  v1.RootDirectory = 0LL;
  v1.Attributes = 64;
  v1.ObjectName = (PUNICODE_STRING)&lookasidePackagesKey;
  *(_OWORD *)&v1.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&Handle, 0x80000100, &v1) < 0 )
    return 0LL;
  NtClose(Handle);
  return 1LL;
}
