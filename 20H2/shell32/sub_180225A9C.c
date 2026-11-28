/*
 * XREFs of sub_180225A9C @ 0x180225A9C
 * Callers:
 *     sub_1800A3B40 @ 0x1800A3B40 (sub_1800A3B40.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_1800AD8A4 @ 0x1800AD8A4 (sub_1800AD8A4.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180225840 @ 0x180225840 (sub_180225840.c)
 *     sub_180225D74 @ 0x180225D74 (sub_180225D74.c)
 *     sub_180225F44 @ 0x180225F44 (sub_180225F44.c)
 *     sub_1802263F8 @ 0x1802263F8 (sub_1802263F8.c)
 *     sub_180226C9C @ 0x180226C9C (sub_180226C9C.c)
 *     sub_1802278D0 @ 0x1802278D0 (sub_1802278D0.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180225A9C(HSTRING a1, _QWORD *a2)
{
  HSTRING_HEADER *v3; // rax
  int v4; // r14d
  OLECHAR *v5; // rsi
  DWORD LastError; // edi
  HSTRING v7; // rdi
  PCWSTR StringRawBuffer; // rax
  PCWSTR v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  PCWSTR v12; // rax
  char v14[8]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v15; // [rsp+28h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h]
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  HSTRING v20; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF

  v15 = a1;
  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  WindowsDeleteString(0LL);
  v20 = 0LL;
  v3 = sub_1800AD8A4(&hstringHeader, (const WCHAR **)&v15);
  v4 = sub_1802278D0((HSTRING)v3[1].Reserved.Reserved1);
  if ( v4 >= 0 )
  {
    if ( string )
    {
      bstrString = 0LL;
      WindowsDeleteString(0LL);
      v15 = 0LL;
      v5 = bstrString;
      if ( bstrString )
      {
        LastError = GetLastError();
        SysFreeString(v5);
        SetLastError(LastError);
      }
      bstrString = 0LL;
      v4 = sub_180225F44(&bstrString, &v15);
      v7 = v15;
      if ( v4 >= 0 )
      {
        if ( v15 )
        {
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v4 = sub_18002F98C(
                 (__int64)&hstringHeader,
                 (__int64)L"SELECT System.Contact.ConnectedServiceName, System.Contact.ConnectedServiceDisplayName, System"
                           ".Contact.ConnectedServiceSupportedActions       FROM SystemIndex       WHERE SCOPE = '%s'    "
                           "  AND System.Contact.ConnectedServiceSupportedActions <> 0      AND System.Contact.ConnectedS"
                           "erviceName = '%s'",
                 bstrString,
                 StringRawBuffer);
          if ( v4 >= 0 )
          {
            v19 = 0LL;
            sub_18001D3AC(&v19);
            v4 = sub_180225840((__int64)hstringHeader.Reserved.Reserved1, (__int64)&unk_1806297B8, &v19);
            v9 = WindowsGetStringRawBuffer(string, 0LL);
            LOBYTE(v10) = v4 >= 0;
            sub_180226C9C(v9, v10);
            if ( v4 >= 0 )
            {
              v14[0] = 1;
              v18 = 0LL;
              sub_18001D3AC(&v18);
              v4 = sub_1802263F8(v19, v11, v14, &v18);
              if ( v4 >= 0 )
              {
                if ( v14[0] )
                {
                  v12 = WindowsGetStringRawBuffer(v20, 0LL);
                  v4 = sub_180225D74(v18, v12, a2);
                }
                else
                {
                  v4 = -2147023728;
                }
              }
              sub_18001D3AC(&v18);
            }
            sub_18001D3AC(&v19);
          }
          sub_1800B14A0((__int64)&hstringHeader);
        }
        else
        {
          v4 = -2147023728;
        }
      }
      WindowsDeleteString(v7);
      if ( bstrString )
        SysFreeString(bstrString);
    }
    else
    {
      v4 = -2147024581;
    }
  }
  WindowsDeleteString(string);
  WindowsDeleteString(v20);
  return (unsigned int)v4;
}
