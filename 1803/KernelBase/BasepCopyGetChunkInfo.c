/*
 * XREFs of BasepCopyGetChunkInfo @ 0x180048AC8
 * Callers:
 *     BaseCopyStream @ 0x18004BA50 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyGetChunkInfo(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-28h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-20h] BYREF
  int v10; // [rsp+44h] [rbp-1Ch]
  int v11; // [rsp+48h] [rbp-18h]
  int v12; // [rsp+4Ch] [rbp-14h]

  if ( dword_18023F5F4 )
  {
    *a1 = dword_18023FE8C;
    result = (unsigned int)dword_18023FE88;
    *a2 = dword_18023FE88;
  }
  else
  {
    *a1 = 0;
    *a2 = 0;
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&ObjectAttributes) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800F1250,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v5 = dword_18023FE8C;
        if ( v11 == 4 )
          v5 = v12;
        dword_18023FE8C = v5;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1800F1260,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v6 = dword_18023FE88;
        if ( v11 == 4 )
          v6 = v12;
        dword_18023FE88 = v6;
      }
      NtClose(KeyHandle);
    }
    *a1 = dword_18023FE8C;
    result = (unsigned int)dword_18023FE88;
    *a2 = dword_18023FE88;
    dword_18023F5F4 = 1;
  }
  return result;
}
