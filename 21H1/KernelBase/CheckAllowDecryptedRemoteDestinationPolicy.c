/*
 * XREFs of CheckAllowDecryptedRemoteDestinationPolicy @ 0x1800C2E80
 * Callers:
 *     BasepCopyEncryptionIfNeeded @ 0x180051588 (BasepCopyEncryptionIfNeeded.c)
 * Callees:
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 CheckAllowDecryptedRemoteDestinationPolicy()
{
  int v0; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !dword_18028DA8C )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_1801BD7C8) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1801BD858,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v5 == 4
        && v6 == 4 )
      {
        v0 = dword_18028DA90;
        if ( v7 == 1 )
          v0 = 1;
        dword_18028DA90 = v0;
      }
      NtClose(KeyHandle);
    }
    dword_18028DA8C = 1;
  }
  return (unsigned int)dword_18028DA90;
}
