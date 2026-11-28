/*
 * XREFs of _RefreshCacheForUser @ 0x18001D8EC
 * Callers:
 *     _OpenMuiStringCache @ 0x18001C250 (_OpenMuiStringCache.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x180036E14 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     _OpenSubKey @ 0x1800B7EC0 (_OpenSubKey.c)
 */

ULONG __fastcall RefreshCacheForUser(__int64 a1)
{
  ULONG v2; // edi
  NTSTATUS v3; // ebx
  ULONG v5; // ebx
  NTSTATUS v6; // esi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v8; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v13; // [rsp+6Ch] [rbp-94h]
  _WORD v14[122]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v15[6]; // [rsp+164h] [rbp+64h] BYREF

  KeyHandle = 0LL;
  v11[0] = 0LL;
  v2 = 0;
  v3 = OpenRegKeyForUser(&KeyHandle, 0LL, 2);
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v8 = 0LL;
      if ( NtEnumerateKey(KeyHandle, v2, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
        break;
      if ( ResultLength >= 0x102 || (_WORD *)((char *)v14 + v13) >= v15 )
      {
        ++v2;
      }
      else
      {
        v14[(unsigned __int64)v13 >> 1] = 0;
        if ( (unsigned int)OpenSubKey(KeyHandle, v14, 983103LL, 0LL, &v8) )
        {
          ++v2;
        }
        else
        {
          v5 = 0;
          do
          {
            Handle = 0LL;
            v6 = NtEnumerateKey(v8, v5, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength);
            if ( v6 < 0 )
              break;
            if ( ResultLength >= 0x102
              || (_WORD *)((char *)v14 + v13) >= v15
              || (v14[(unsigned __int64)v13 >> 1] = 0, (unsigned int)OpenSubKey(v8, v14, 983103LL, 0LL, &Handle)) )
            {
              ++v5;
            }
            else
            {
              v6 = NtDeleteKey(Handle);
              if ( v6 < 0 )
                ++v5;
              NtClose(Handle);
            }
          }
          while ( v6 != -2147483622 );
          if ( v6 != -2147483622 )
          {
            NtClose(v8);
            break;
          }
          if ( NtDeleteKey(v8) < 0 )
            ++v2;
          NtClose(v8);
        }
      }
    }
    v3 = OpenSubKey(KeyHandle, a1, 131078LL, 1LL, v11);
    if ( v3 >= 0 )
      NtClose(v11[0]);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v3);
}
