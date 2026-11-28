/*
 * XREFs of ?_GetStaticKey@@YAJPEBUSTATICKEY_@@PEBGPEAPEBU1@@Z @ 0x18043A050
 * Callers:
 *     ?QueryValueString@CStaticSource@@UEAAJPEBG0PEAPEAG@Z @ 0x180439FB0 (-QueryValueString@CStaticSource@@UEAAJPEBG0PEAPEAG@Z.c)
 *     ?_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z @ 0x18043A178 (-_OpenStaticSource@@YAJPEBUSTATICKEY_@@PEBGPEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180084258 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetStaticKey(const struct STATICKEY_ *a1, WCHAR *a2, const struct STATICKEY_ **a3)
{
  int v4; // edi
  PWSTR v7; // rax
  PWSTR v8; // rbp
  unsigned __int64 v9; // r9
  unsigned int v10; // r14d
  unsigned __int64 v11; // r15
  unsigned __int16 v13[64]; // [rsp+20h] [rbp-C8h] BYREF

  *a3 = 0LL;
  v4 = 0;
  do
  {
    if ( !a2 || !*a2 )
      break;
    v7 = StrChrW(a2, 0x5Cu);
    v8 = v7;
    if ( v7 )
      v9 = v7 - a2;
    else
      v9 = 64LL;
    if ( (int)StringCchCopyNW((char *)v13, 64LL, (char *)a2, v9) >= 0 )
    {
      v4 = -2147024894;
      v10 = 0;
      if ( *((_DWORD *)a1 + 10) )
      {
        while ( 1 )
        {
          v11 = (unsigned __int64)v10 << 6;
          if ( !StrCmpICW(a2, *(LPCWSTR *)(*((_QWORD *)a1 + 4) + v11)) )
            break;
          if ( ++v10 >= *((_DWORD *)a1 + 10) )
            goto LABEL_13;
        }
        v4 = 0;
        a1 = (const struct STATICKEY_ *)(v11 + *((_QWORD *)a1 + 4));
      }
    }
LABEL_13:
    a2 = v8 + 1;
    if ( !v8 )
      a2 = 0LL;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    *a3 = a1;
  return (unsigned int)v4;
}
