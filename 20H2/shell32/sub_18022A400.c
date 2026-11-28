/*
 * XREFs of sub_18022A400 @ 0x18022A400
 * Callers:
 *     sub_18022A7C0 @ 0x18022A7C0 (sub_18022A7C0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180080118 @ 0x180080118 (sub_180080118.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180229DB0 @ 0x180229DB0 (sub_180229DB0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18022A400(__int64 a1, char **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-30h]
  HSTRING string; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  v14 = 0LL;
  sub_18001D3AC(&v14);
  v4 = sub_180229DB0(a1, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v14 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      if ( (int)sub_180080118(v14, (__int64)L"@Launch", &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v9 = -1LL;
        do
          ++v9;
        while ( StringRawBuffer[v9] );
        v10 = sub_180062A10(v8, v7, StringRawBuffer, v9, v12, a2);
        v5 = v10;
        if ( v10 < 0 )
        {
          sub_18006CA9C(
            (int)retaddr,
            183,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
            v10);
          WindowsDeleteString(string);
          goto LABEL_11;
        }
      }
      WindowsDeleteString(string);
    }
    v5 = 0;
    goto LABEL_11;
  }
  sub_18006CA9C(
    (int)retaddr,
    176,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocutil.cpp",
    v4);
LABEL_11:
  sub_18001D3AC(&v14);
  return v5;
}
