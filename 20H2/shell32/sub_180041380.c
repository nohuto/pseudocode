/*
 * XREFs of sub_180041380 @ 0x180041380
 * Callers:
 *     sub_180041280 @ 0x180041280 (sub_180041280.c)
 * Callees:
 *     sub_1800414EC @ 0x1800414EC (sub_1800414EC.c)
 *     sub_18004399C @ 0x18004399C (sub_18004399C.c)
 *     sub_180043AA0 @ 0x180043AA0 (sub_180043AA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804EDB5C @ 0x1804EDB5C (sub_1804EDB5C.c)
 *     sub_1804EE0F8 @ 0x1804EE0F8 (sub_1804EE0F8.c)
 */

__int64 __fastcall sub_180041380(unsigned int a1, __int64 a2, signed __int64 *a3)
{
  __int64 v3; // r14
  signed __int64 v4; // rbx
  unsigned int v7; // r15d
  signed __int64 v8; // rdi
  int v9; // esi
  HKEY v10; // r12
  int v11; // ebp
  int v12; // eax
  signed __int64 v13; // rax
  int v15[4]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR pszSubKey[40]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a1;
  v4 = 0LL;
  v7 = -2147467259;
  if ( qword_1806D7F40[a1] )
    goto LABEL_17;
  v8 = sub_18004399C();
  if ( !v8 )
    goto LABEL_17;
  if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24(a2, pszSubKey, 39LL) >= 0 )
  {
    v9 = sub_1800414EC(v8, L"UserAssist");
    if ( v9 >= 0 )
    {
      v10 = *(HKEY *)(v8 + 1208);
      v11 = sub_180043AA0(v10, pszSubKey);
      if ( v11 == -2147467258 )
      {
        v11 = 1;
        if ( !SHDeleteKeyW(v10, pszSubKey) )
          goto LABEL_8;
        v11 = -2147467259;
      }
      if ( v11 < 0 )
        v9 = v11;
LABEL_8:
      if ( v9 >= 0 )
      {
        v12 = sub_1800414EC(v8, pszSubKey);
        if ( v12 >= 0 )
        {
          if ( v11 == 1 )
          {
            v15[0] = 5;
            v12 = sub_1804EE0F8(v8, L"Version", 4LL, v15, 4);
          }
          if ( v12 >= 0 && (int)sub_1800414EC(v8, L"Count") >= 0 )
            goto LABEL_14;
        }
      }
    }
  }
  sub_1804EDB5C(v8);
  v8 = 0LL;
LABEL_14:
  if ( v8 && _InterlockedCompareExchange64(&qword_1806D7F40[v3], v8, 0LL) )
    sub_1804EDB5C(v8);
LABEL_17:
  v13 = qword_1806D7F40[v3];
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 1200));
    v7 = 0;
    v4 = qword_1806D7F40[v3];
  }
  *a3 = v4;
  return v7;
}
