/*
 * XREFs of BasepCopyCheckNoBuffering @ 0x18004844C
 * Callers:
 *     BasepCopyFileExW @ 0x1800468F0 (BasepCopyFileExW.c)
 * Callees:
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

__int64 BasepCopyCheckNoBuffering()
{
  int v1; // eax
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  if ( !dword_18026D2F0 )
  {
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&ObjectAttributes) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1801070C8,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v5 == 4
        && v6 == 4 )
      {
        v1 = dword_18026DDA0;
        if ( !v7 )
          v1 = 1;
        dword_18026DDA0 = v1;
      }
      NtClose(KeyHandle);
    }
    dword_18026D2F0 = 1;
  }
  return (unsigned int)dword_18026DDA0;
}
