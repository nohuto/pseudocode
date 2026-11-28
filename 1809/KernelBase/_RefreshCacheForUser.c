/*
 * XREFs of _RefreshCacheForUser @ 0x1800159A8
 * Callers:
 *     _OpenMuiStringCache @ 0x180015300 (_OpenMuiStringCache.c)
 * Callees:
 *     _OpenSubKey @ 0x1800054A0 (_OpenSubKey.c)
 *     OpenRegKeyForUser @ 0x180024610 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

ULONG __fastcall RefreshCacheForUser(const WCHAR *a1)
{
  ULONG v2; // edi
  int v3; // ebx
  ULONG v5; // ebx
  NTSTATUS v6; // esi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v8; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v10; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v13; // [rsp+6Ch] [rbp-94h]
  WCHAR v14[122]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v15[6]; // [rsp+164h] [rbp+64h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v2 = 0;
  v3 = OpenRegKeyForUser(&KeyHandle, 0LL, 2);
  if ( v3 >= 0 )
  {
    while ( 1 )
    {
      v8 = 0LL;
      if ( NtEnumerateKey(KeyHandle, v2, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
        break;
      if ( ResultLength >= 0x102 || (WCHAR *)((char *)v14 + v13) >= v15 )
      {
        ++v2;
      }
      else
      {
        v14[(unsigned __int64)v13 >> 1] = 0;
        if ( OpenSubKey(KeyHandle, v14, 0xF003Fu, 0, &v8) )
        {
          ++v2;
        }
        else
        {
          v5 = 0;
          do
          {
            v10 = 0LL;
            v6 = NtEnumerateKey(v8, v5, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength);
            if ( v6 < 0 )
              break;
            if ( ResultLength >= 0x102
              || (WCHAR *)((char *)v14 + v13) >= v15
              || (v14[(unsigned __int64)v13 >> 1] = 0, OpenSubKey(v8, v14, 0xF003Fu, 0, &v10)) )
            {
              ++v5;
            }
            else
            {
              v6 = NtDeleteKey(v10);
              if ( v6 < 0 )
                ++v5;
              NtClose(v10);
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
    v3 = OpenSubKey(KeyHandle, a1, 0x20006u, 1, &Handle);
    if ( v3 >= 0 )
      NtClose(Handle);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v3);
}
