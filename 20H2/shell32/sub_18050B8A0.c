/*
 * XREFs of sub_18050B8A0 @ 0x18050B8A0
 * Callers:
 *     sub_1802AFC38 @ 0x1802AFC38 (sub_1802AFC38.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18050AE48 @ 0x18050AE48 (sub_18050AE48.c)
 *     sub_18055819C @ 0x18055819C (sub_18055819C.c)
 */

__int64 __fastcall sub_18050B8A0(const WCHAR *a1, const void *a2, DWORD a3)
{
  signed int v6; // ebx
  signed int LastError; // eax
  HANDLE hFile; // [rsp+30h] [rbp-28h] BYREF
  LPWSTR StringSid; // [rsp+38h] [rbp-20h] BYREF
  PSID Sid; // [rsp+40h] [rbp-18h]
  DWORD NumberOfBytesWritten; // [rsp+78h] [rbp+20h] BYREF

  v6 = sub_18055819C(a1);
  if ( v6 >= 0 )
  {
    if ( ConvertSidToStringSidW(Sid, &StringSid) || (v6 = sub_180036360(), v6 >= 0) )
    {
      v6 = sub_18050AE48((__int64)a1, (__int64)StringSid, &hFile);
      if ( v6 >= 0 )
      {
        NumberOfBytesWritten = 0;
        if ( WriteFile(hFile, a2, a3, &NumberOfBytesWritten, 0LL) )
        {
          v6 = a3 != NumberOfBytesWritten ? 0x80004005 : 0;
        }
        else
        {
          LastError = GetLastError();
          v6 = LastError;
          if ( LastError > 0 )
            v6 = (unsigned __int16)LastError | 0x80070000;
        }
        CloseHandle(hFile);
      }
      LocalFree(StringSid);
    }
    CoTaskMemFree(Sid);
  }
  return (unsigned int)v6;
}
