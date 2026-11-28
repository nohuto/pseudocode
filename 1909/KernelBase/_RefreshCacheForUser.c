/*
 * XREFs of _RefreshCacheForUser @ 0x180077EB8
 * Callers:
 *     _OpenMuiStringCache @ 0x180016E40 (_OpenMuiStringCache.c)
 * Callees:
 *     _OpenSubKey @ 0x180003D00 (_OpenSubKey.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

ULONG __fastcall RefreshCacheForUser(const WCHAR *a1, __int64 a2)
{
  ULONG v3; // edi
  int v4; // ebx
  ULONG v6; // ebx
  NTSTATUS v7; // esi
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE v9; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v11; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE KeyInformation[12]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v14; // [rsp+6Ch] [rbp-94h]
  WCHAR v15[122]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v16[6]; // [rsp+164h] [rbp+64h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  v3 = 0;
  v4 = OpenRegKeyForUser(&KeyHandle, 0LL, a2, 0xF003Fu, 2);
  if ( v4 >= 0 )
  {
    while ( 1 )
    {
      v9 = 0LL;
      if ( NtEnumerateKey(KeyHandle, v3, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength) < 0 )
        break;
      if ( ResultLength >= 0x102 || (WCHAR *)((char *)v15 + v14) >= v16 )
      {
        ++v3;
      }
      else
      {
        v15[(unsigned __int64)v14 >> 1] = 0;
        if ( OpenSubKey(KeyHandle, v15, 0xF003Fu, 0, &v9) )
        {
          ++v3;
        }
        else
        {
          v6 = 0;
          do
          {
            v11 = 0LL;
            v7 = NtEnumerateKey(v9, v6, KeyBasicInformation, KeyInformation, 0x104u, &ResultLength);
            if ( v7 < 0 )
              break;
            if ( ResultLength >= 0x102
              || (WCHAR *)((char *)v15 + v14) >= v16
              || (v15[(unsigned __int64)v14 >> 1] = 0, OpenSubKey(v9, v15, 0xF003Fu, 0, &v11)) )
            {
              ++v6;
            }
            else
            {
              v7 = NtDeleteKey(v11);
              if ( v7 < 0 )
                ++v6;
              NtClose(v11);
            }
          }
          while ( v7 != -2147483622 );
          if ( v7 != -2147483622 )
          {
            NtClose(v9);
            break;
          }
          if ( NtDeleteKey(v9) < 0 )
            ++v3;
          NtClose(v9);
        }
      }
    }
    v4 = OpenSubKey(KeyHandle, a1, 0x20006u, 1, &Handle);
    if ( v4 >= 0 )
      NtClose(Handle);
  }
  if ( KeyHandle )
  {
    NtClose(KeyHandle);
    KeyHandle = 0LL;
  }
  return RtlNtStatusToDosError(v4);
}
