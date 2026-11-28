/*
 * XREFs of sub_180412828 @ 0x180412828
 * Callers:
 *     sub_180410DC0 @ 0x180410DC0 (sub_180410DC0.c)
 *     sub_180412010 @ 0x180412010 (sub_180412010.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801F3C44 @ 0x1801F3C44 (sub_1801F3C44.c)
 */

void __fastcall sub_180412828(__int64 a1)
{
  const wchar_t *v2; // rbx
  __int64 v3; // r9
  OLECHAR *v4; // rcx
  const wchar_t *v5; // rax
  __int128 v6; // [rsp+20h] [rbp-69h] BYREF
  __int128 v7; // [rsp+30h] [rbp-59h]
  __int128 v8; // [rsp+40h] [rbp-49h]
  __int128 v9; // [rsp+50h] [rbp-39h] BYREF
  int v10; // [rsp+60h] [rbp-29h]
  __int16 v11; // [rsp+64h] [rbp-25h]
  OLECHAR sz[40]; // [rsp+70h] [rbp-19h] BYREF

  if ( *(_DWORD *)(a1 + 296) && *(_DWORD *)(a1 + 300) && EtwEventEnabled(RegHandle, &stru_180622620) )
  {
    v2 = &pszStart;
    if ( *(_QWORD *)(a1 + 328) )
      v2 = *(const wchar_t **)(a1 + 328);
    memset(sz, 0, 0x4EuLL);
    StringFromGUID2((const GUID *const)(a1 + 308), sz, 39);
    v3 = *(unsigned int *)(a1 + 304);
    v10 = 0;
    v9 = 0LL;
    v11 = 0;
    sub_180056860((char *)&v9, 11LL, (const char *)L"0x%08x", v3);
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    sub_1801F3C44((__int64)&v6, v2);
    v4 = sz;
    if ( !sz[0] )
      v4 = L"(null)";
    v5 = (const wchar_t *)&v9;
    *((_QWORD *)&v7 + 1) = v4;
    if ( !(_WORD)v9 )
      v5 = L"(null)";
    LODWORD(v7) = 2;
    LODWORD(v8) = 2;
    *((_QWORD *)&v8 + 1) = v5;
    WinSqmAddToStream(0LL, 6241LL, 3LL, &v6);
    *(_DWORD *)(a1 + 304) = 0;
    *(IID *)(a1 + 308) = stru_180602260;
    CoTaskMemFree(*(LPVOID *)(a1 + 328));
    *(_QWORD *)(a1 + 328) = 0LL;
    *(_QWORD *)(a1 + 296) = 0LL;
  }
}
