/*
 * XREFs of SHELL32_865 @ 0x18021A850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C8874 @ 0x1800C8874 (sub_1800C8874.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     CheckElevation @ 0x18011497C (CheckElevation.c)
 *     sub_180561098 @ 0x180561098 (sub_180561098.c)
 *     sub_180561374 @ 0x180561374 (sub_180561374.c)
 */

__int64 __fastcall SHELL32_865(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  const WCHAR *ExtensionW; // r14
  const WCHAR *v4; // rsi
  __int64 v5; // rcx
  unsigned int v7; // [rsp+30h] [rbp-20h] BYREF
  int v8; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v9; // [rsp+38h] [rbp-18h]
  int v10; // [rsp+3Ch] [rbp-14h]

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874((__int64)pszPath, (__int64)&unk_180621370, pszPath);
  v2 = 0;
  v9 = 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v4 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v4) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5 + 1;
    if ( !*v4 )
      goto LABEL_14;
  }
  v7 = 0;
  v10 = 6;
  if ( !(unsigned int)CheckElevation()
    && !(unsigned int)sub_180561098(v5, &v7)
    && !(unsigned int)sub_180561374(v7, v9, &v8)
    && v8 )
  {
    v2 = 1;
  }
LABEL_14:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C8874(v5, (__int64)&unk_1806221A0, pszPath);
  return v2;
}
