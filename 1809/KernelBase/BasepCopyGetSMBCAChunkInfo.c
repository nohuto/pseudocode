/*
 * XREFs of BasepCopyGetSMBCAChunkInfo @ 0x1800BB300
 * Callers:
 *     BaseCopyStream @ 0x18004E51C (BaseCopyStream.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyGetSMBCAChunkInfo(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // eax
  int v6; // eax
  signed __int32 v7[8]; // [rsp+0h] [rbp-60h] BYREF
  ULONG ResultLength; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-28h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+40h] [rbp-20h] BYREF
  int v11; // [rsp+44h] [rbp-1Ch]
  int v12; // [rsp+48h] [rbp-18h]
  int v13; // [rsp+4Ch] [rbp-14h]

  if ( dword_180268E08 )
  {
    _InterlockedOr(v7, 0);
    *a1 = dword_180268E04;
    result = (unsigned int)dword_180268E14;
    *a2 = dword_180268E14;
  }
  else
  {
    *a1 = 0;
    *a2 = 0;
    if ( NtOpenKey(&KeyHandle, 1u, (POBJECT_ATTRIBUTES)&stru_1801A3110) >= 0 )
    {
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1801A3100,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v11 == 4 )
      {
        v5 = dword_180268E04;
        if ( v12 == 4 )
          v5 = v13;
        dword_180268E04 = v5;
      }
      if ( NtQueryValueKey(
             KeyHandle,
             (PUNICODE_STRING)&stru_1801A3140,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v11 == 4 )
      {
        v6 = dword_180268E14;
        if ( v12 == 4 )
          v6 = v13;
        dword_180268E14 = v6;
      }
      NtClose(KeyHandle);
    }
    _InterlockedOr(v7, 0);
    *a1 = dword_180268E04;
    result = (unsigned int)dword_180268E14;
    *a2 = dword_180268E14;
    dword_180268E08 = 1;
  }
  return result;
}
