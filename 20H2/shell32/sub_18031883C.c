/*
 * XREFs of sub_18031883C @ 0x18031883C
 * Callers:
 *     sub_180308600 @ 0x180308600 (sub_180308600.c)
 *     sub_1803187D0 @ 0x1803187D0 (sub_1803187D0.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180021464 @ 0x180021464 (sub_180021464.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030A3CC @ 0x18030A3CC (sub_18030A3CC.c)
 *     sub_180318640 @ 0x180318640 (sub_180318640.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_18031883C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, LONGLONG qdw)
{
  __int64 v8; // rdx
  int v9; // ebx
  HLOCAL v10; // rbx
  int v11; // ecx
  unsigned int v12; // esi
  HLOCAL v13; // rbx
  unsigned int v14; // esi
  unsigned int v15; // ecx
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v18; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR v19[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v21[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *(_DWORD *)(a1 + 216) == 1 )
  {
    StrFormatByteSizeW(qdw, pszBuf, 0x104u);
    sub_180021464(a5, v19, 0x28u);
    v18 = 0LL;
    LocalFree(0LL);
    v8 = 32920LL;
    if ( a5 != 1 )
      v8 = 32898LL;
    v9 = sub_18001BEA0((__int64)hInstance, v8, (__int64)&v18, v19, pszBuf);
    if ( v9 >= 0 )
    {
      hMem = 0LL;
      v10 = v18;
      LocalFree(0LL);
      v9 = sub_18001BEA0((__int64)hInstance, 32897LL, (__int64)&hMem, v10);
      if ( v9 >= 0 )
        v9 = sub_18030A3CC(*(DirectUI::Element **)(a1 + 152), (const unsigned __int16 *)hMem);
      LocalFree(hMem);
    }
    LocalFree(v18);
    return (unsigned int)v9;
  }
  if ( *(_DWORD *)(a1 + 200) == 3 )
  {
    v11 = *(_DWORD *)(a1 + 144);
    if ( (unsigned int)(v11 - 2) <= 2 || v11 == 8 )
    {
      sub_180021464(a4, v19, 0x28u);
      hMem = 0LL;
      LocalFree(0LL);
      v9 = sub_18001BEA0((__int64)hInstance, 32894 - (unsigned int)(a4 != 1), (__int64)&hMem, v19);
      if ( v9 < 0 )
      {
LABEL_21:
        LocalFree(hMem);
        return (unsigned int)v9;
      }
      v18 = 0LL;
      v12 = 0;
      switch ( *(_DWORD *)(a1 + 144) )
      {
        case 2:
          goto LABEL_17;
        case 3:
          v12 = 32976;
          break;
        case 4:
          v12 = 32977;
          break;
        case 8:
LABEL_17:
          v12 = 32978;
          break;
      }
      v13 = hMem;
      LocalFree(0LL);
      v9 = sub_18001BEA0((__int64)hInstance, v12, (__int64)&v18, v13);
      if ( v9 >= 0 )
        v9 = sub_180318640(a1, (const unsigned __int16 *)v18);
      LocalFree(v18);
      goto LABEL_21;
    }
  }
  v14 = 0;
  v15 = *(_DWORD *)(a1 + 516);
  if ( v15 <= 0x3E8 )
  {
    if ( v15 )
      v14 = v15 / 0xA;
  }
  else
  {
    v14 = 100;
  }
  v9 = 0;
  if ( !LoadStringW(hInstance, 0x80B0u, pszBuf, 260) )
    v9 = sub_180036360();
  if ( v9 >= 0 )
  {
    v9 = sub_180056860((char *)v21, 260LL, (const char *)pszBuf, v14);
    if ( v9 >= 0 )
      return (unsigned int)sub_180318640(a1, v21);
  }
  return (unsigned int)v9;
}
