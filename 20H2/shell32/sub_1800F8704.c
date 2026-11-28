/*
 * XREFs of sub_1800F8704 @ 0x1800F8704
 * Callers:
 *     sub_1800F8650 @ 0x1800F8650 (sub_1800F8650.c)
 *     sub_1802CD8D0 @ 0x1802CD8D0 (sub_1802CD8D0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800F8794 @ 0x1800F8794 (sub_1800F8794.c)
 *     sub_1800F8820 @ 0x1800F8820 (sub_1800F8820.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802CE490 @ 0x1802CE490 (sub_1802CE490.c)
 */

__int64 __fastcall sub_1800F8704(__int64 a1, __int64 a2, char *a3, unsigned int a4, char a5)
{
  __int64 v5; // r15
  __int64 v9; // rbx
  __int64 result; // rax
  int v11; // r8d
  const wchar_t *v12; // rsi
  char *v13; // r9
  char *v14; // r11
  __int64 v15; // [rsp+20h] [rbp-E0h]
  char v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[24]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v18[80]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[528]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[528]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v21[528]; // [rsp+4F0h] [rbp+3F0h] BYREF
  char v22; // [rsp+700h] [rbp+600h] BYREF

  v5 = a4;
  v9 = (unsigned int)sub_1800F8820();
  result = sub_1800F8794(v9, v19);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      result = sub_180055790(a3, (unsigned int)v5, (__int64)v19);
      *(_BYTE *)(a1 + 684) = 0;
      return result;
    }
    LOBYTE(v11) = (unsigned int)SHCORE_200(a2, v17) == 0;
    result = sub_1802CE490(a1, a2, v11, 0, 0LL, (__int64)v20);
    if ( (int)result >= 0 )
    {
      v12 = L"%s\\%d\\::%s";
      if ( v16 )
      {
        if ( (_DWORD)v9 )
        {
          LODWORD(v15) = 0;
          result = sub_180056860(a3, v5, (const char *)L"%s\\%d\\::%s", v19, v15, v20);
        }
        else
        {
          result = sub_180056860(a3, v5, (const char *)L"%s\\::%s", v19, v20);
        }
      }
      else
      {
        result = sub_180055790(a3, v5, (__int64)v20);
      }
      if ( (int)result >= 0 && a5 )
      {
        if ( (_DWORD)v9 )
        {
          v13 = v19;
        }
        else
        {
          result = api_ms_win_shlwapi_ie_l1_1_0_24(&xmmword_1805F7390, v18, 39LL);
          if ( (int)result < 0 )
            return result;
          result = sub_180056860(v21, 260LL, (const char *)L"::%s", v18);
          if ( (int)result < 0 )
            return result;
          v13 = v21;
        }
        v14 = v20;
        if ( !v16 )
        {
          v14 = &v22;
          v12 = L"%s\\%d\\%s";
        }
        LODWORD(v15) = 0;
        return sub_180056860((char *)(a1 + 164), 260LL, (const char *)v12, v13, v15, v14);
      }
    }
  }
  return result;
}
