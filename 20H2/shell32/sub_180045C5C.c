/*
 * XREFs of sub_180045C5C @ 0x180045C5C
 * Callers:
 *     sub_180046EE4 @ 0x180046EE4 (sub_180046EE4.c)
 * Callees:
 *     sub_180044EC8 @ 0x180044EC8 (sub_180044EC8.c)
 *     sub_1800A7EA8 @ 0x1800A7EA8 (sub_1800A7EA8.c)
 *     sub_1800C3F00 @ 0x1800C3F00 (sub_1800C3F00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

bool __fastcall sub_180045C5C(__int64 a1)
{
  char v2; // bl
  const WCHAR *v3; // rcx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v5; // rdi
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-18h] BYREF

  v2 = 1;
  v8 = 0;
  if ( *(_QWORD *)(a1 + 128) || *(_QWORD *)(a1 + 224) || (unsigned int)sub_180044EC8(a1) )
    return 0;
  if ( (*(_DWORD *)(a1 + 184) & 0x100) != 0 && !*(_DWORD *)(a1 + 192) )
  {
    v3 = &pszStart;
    if ( *(_QWORD *)(a1 + 248) )
      v3 = *(const WCHAR **)(a1 + 248);
    ExtensionW = PathFindExtensionW(v3);
    v5 = L".cmd";
    while ( lstrcmpiW(ExtensionW, v5) )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( v5[v6] );
      v5 += v6 + 1;
      if ( !*v5 )
        goto LABEL_13;
    }
    return 0;
  }
LABEL_13:
  if ( (unsigned int)sub_1800A7EA8() && (unsigned int)sub_1800C3F00(&v8) )
    return v8 == 0;
  return v2;
}
