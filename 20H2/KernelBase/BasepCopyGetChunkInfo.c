/*
 * XREFs of BasepCopyGetChunkInfo @ 0x18007FF74
 * Callers:
 *     BaseCopyStream @ 0x18003F5F8 (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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

  if ( dword_1802B93FC )
  {
    *a1 = dword_1802BA03C;
    result = (unsigned int)dword_1802BA038;
    *a2 = dword_1802BA038;
  }
  else
  {
    *a1 = 0;
    *a2 = 0;
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_180134388) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_180134378,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v5 = dword_1802BA03C;
        if ( v11 == 4 )
          v5 = v12;
        dword_1802BA03C = v5;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_180134368,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v10 == 4 )
      {
        v6 = dword_1802BA038;
        if ( v11 == 4 )
          v6 = v12;
        dword_1802BA038 = v6;
      }
      NtClose(KeyHandle);
    }
    *a1 = dword_1802BA03C;
    result = (unsigned int)dword_1802BA038;
    *a2 = dword_1802BA038;
    dword_1802B93FC = 1;
  }
  return result;
}
