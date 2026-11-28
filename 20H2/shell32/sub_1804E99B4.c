/*
 * XREFs of sub_1804E99B4 @ 0x1804E99B4
 * Callers:
 *     sub_1804E9CD0 @ 0x1804E9CD0 (sub_1804E9CD0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802BA83C @ 0x1802BA83C (sub_1802BA83C.c)
 */

__int64 __fastcall sub_1804E99B4(__int64 a1)
{
  int *v2; // rbx
  __int64 i; // rdi
  unsigned int v4; // ebp
  __int64 v5; // r14
  _DWORD *v6; // rsi
  __int64 v7; // r12
  int v8; // eax
  int v9; // eax
  DWORD pcbData[4]; // [rsp+30h] [rbp-468h] BYREF
  char v12[528]; // [rsp+40h] [rbp-458h] BYREF
  WCHAR pwszKey[264]; // [rsp+250h] [rbp-248h] BYREF

  v2 = (int *)(a1 + 5396);
  for ( i = 0LL; i <= 1; ++i )
  {
    sub_180056860(
      v12,
      260LL,
      (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
      off_1805DA740[i]);
    v4 = 0;
    v5 = 0LL;
    v6 = &unk_1805DA768;
    do
    {
      v7 = *((_QWORD *)v6 - 2);
      if ( !v2[12 * i - 24] )
      {
        v8 = SHCORE_123(v12, *((_QWORD *)v6 - 2), 0LL);
        v2[12 * i - 24] = 0;
        *(_DWORD *)(a1 + 8 * (v5 + 6 * i) + 5296) = v8;
      }
      if ( *v6 && i == 1 )
      {
        pcbData[0] = 4;
        sub_180056860(
          (char *)pwszKey,
          260LL,
          (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CLSID\\%s\\ShellFolder",
          v7);
        if ( SHRegGetValueFromHKCUHKLM(
               pwszKey,
               L"Attributes",
               0xFFFF,
               0LL,
               (void *)(a1 + 5396 + 8LL * (int)v4),
               pcbData) )
        {
          *v2 = 0;
          v9 = 0;
        }
        else
        {
          v9 = *v2;
        }
        if ( (v9 & 0x100000) != 0 )
        {
          *(v2 - 25) = 1;
          *(v2 - 13) = 1;
        }
      }
      if ( v6[1] && i == 1 && (unsigned int)sub_1802BA83C(*((_QWORD *)v6 - 1)) )
      {
        v2[1] = 1;
        *(v2 - 25) = 1;
        *(v2 - 13) = 1;
      }
      ++v4;
      ++v5;
      v2 += 2;
      v6 += 8;
    }
    while ( v4 < 6 );
    v2 = (int *)(a1 + 5396);
  }
  return 0LL;
}
