/*
 * XREFs of sub_180043B68 @ 0x180043B68
 * Callers:
 *     SHELL32_885 @ 0x1800CA7C0 (SHELL32_885.c)
 * Callees:
 *     sub_180043E10 @ 0x180043E10 (sub_180043E10.c)
 *     sub_1800C3D78 @ 0x1800C3D78 (sub_1800C3D78.c)
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180043B68(__int64 a1, const WCHAR *a2, char a3, char a4)
{
  const WCHAR *v6; // r15
  WCHAR *v8; // rbx
  BOOL v9; // esi
  int v10; // edi
  DWORD i; // r14d
  LSTATUS v12; // eax
  WCHAR *v13; // rax
  HWND v14; // rcx
  ULONG v15; // eax
  WCHAR *v16; // rax
  int samDesired; // [rsp+28h] [rbp-D8h]
  int samDesireda; // [rsp+28h] [rbp-D8h]
  int lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v24; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v6 = a2;
  if ( (qword_1806DA480 & 0x40000000) != 0 )
    sub_1800C8874(a1, &unk_180621420, a2);
  nSize = 129;
  hKey = 0LL;
  v24 = 0LL;
  v8 = NameBuffer;
  v9 = 1;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v15 = nSize;
    if ( nSize > 0x102 )
    {
      ++nSize;
      v16 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v15 + 2));
      v8 = v16;
      if ( v16 )
      {
        if ( GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v16, &nSize) )
          goto LABEL_4;
        LocalFree(v8);
      }
      v8 = NameBuffer;
    }
    NameBuffer[0] = 0;
  }
LABEL_4:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v6, 0, 9u, &hKey)
    || RegCreateKeyExW(HKEY_CURRENT_USER, v6, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v24, dwDisposition) )
  {
    goto LABEL_21;
  }
  if ( a1 )
  {
    LOBYTE(lpSecurityAttributes) = a4;
    LOBYTE(samDesired) = a3;
    sub_180043E10(hKey, v24, a1, v8, -1, samDesired, lpSecurityAttributes);
LABEL_21:
    sub_1800C3D78();
    goto LABEL_22;
  }
  dwDisposition[0] = 160;
  if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition) || *CharUpperW(Data) != 89 )
  {
    v10 = 0;
    while ( 1 )
    {
      if ( !v9 )
        goto LABEL_20;
      v9 = 0;
      if ( v10 == 1 )
      {
        LOBYTE(lpSecurityAttributes) = a4;
        LOBYTE(samDesireda) = a3;
        v9 = sub_180043E10(
               hKey,
               v24,
               L"{89820200-ECBD-11cf-8B85-00AA005B4383}",
               v8,
               1,
               samDesireda,
               lpSecurityAttributes) != 0;
      }
      for ( i = 0; ; ++i )
      {
        dwDisposition[0] = 80;
        v12 = RegEnumKeyExW(hKey, i, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
        if ( v12 == 234 )
          continue;
        if ( v12 )
          break;
        if ( v10 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}") )
        {
          LOBYTE(lpSecurityAttributes) = a4;
          LOBYTE(samDesireda) = a3;
          if ( (unsigned int)sub_180043E10(hKey, v24, Data, v8, v10, samDesireda, lpSecurityAttributes) )
            v9 = 1;
        }
      }
      if ( (unsigned int)++v10 >= 3 )
      {
LABEL_20:
        v6 = a2;
        goto LABEL_21;
      }
    }
  }
LABEL_22:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v24 )
    RegCloseKey(v24);
  v13 = NameBuffer;
  if ( v8 != NameBuffer )
    LODWORD(v13) = (unsigned int)LocalFree(v8);
  v14 = hDlg;
  if ( hDlg )
  {
    LODWORD(v13) = DestroyWindow(hDlg);
    hDlg = 0LL;
  }
  if ( (qword_1806DA480 & 0x40000000) != 0 )
    LODWORD(v13) = sub_1800C8874(v14, &unk_180622AA0, v6);
  return (int)v13;
}
