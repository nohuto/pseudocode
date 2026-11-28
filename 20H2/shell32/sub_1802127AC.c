/*
 * XREFs of sub_1802127AC @ 0x1802127AC
 * Callers:
 *     sub_1801E6554 @ 0x1801E6554 (sub_1801E6554.c)
 *     sub_18022C7EC @ 0x18022C7EC (sub_18022C7EC.c)
 *     SHELL32_913 @ 0x18024F530 (SHELL32_913.c)
 *     sub_180449AD4 @ 0x180449AD4 (sub_180449AD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1802127AC(int a1, WCHAR *a2, unsigned int a3)
{
  __int64 v3; // rsi
  WCHAR *v4; // rbx
  int v5; // ecx
  const WCHAR *v6; // rdx
  UINT v7; // edi
  __int64 v8; // rcx
  char *v9; // r8
  WCHAR v10; // ax
  WCHAR *v11; // rax
  DWORD pcbData[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszSource[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = a3;
  pcbData[0] = 512;
  v4 = a2;
  *a2 = 0;
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
        return;
      v6 = L"RenameNameTemplate";
      v7 = 4185;
    }
    else
    {
      v6 = L"CopyNameTemplate";
      v7 = 4178;
    }
  }
  else
  {
    v6 = L"ShortcutNameTemplate";
    v7 = 4154;
  }
  if ( (SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\NamingTemplates",
          v6,
          2,
          0LL,
          pszSource,
          pcbData)
     || SHLoadIndirectString(pszSource, v4, v3, 0LL) < 0)
    && !LoadStringW(hInstance, v7, v4, v3) )
  {
    v8 = v3;
    if ( (unsigned __int64)(v3 - 1) > 0x7FFFFFFE )
    {
      if ( (_DWORD)v3 )
        *v4 = 0;
    }
    else
    {
      v9 = (char *)((char *)L"%s ()" - (char *)v4);
      do
      {
        if ( !(2147483646 - v3 + v8) )
          break;
        v10 = *(WCHAR *)((char *)v4 + (_QWORD)v9);
        if ( !v10 )
          break;
        *v4++ = v10;
        --v8;
      }
      while ( v8 );
      v11 = v4 - 1;
      if ( v8 )
        v11 = v4;
      *v11 = 0;
    }
  }
}
