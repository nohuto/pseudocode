/*
 * XREFs of ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x14000FA60
 * Callers:
 *     ?IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z @ 0x14000C704 (-IsSessionConfigEmpty@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAH@Z.c)
 *     ?WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z @ 0x140010304 (-WlAccessibilitypCreateSATKey@@YAKHKKPEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140010398 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x14000A940 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x14000AA38 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 */

__int64 __fastcall WlAccessibilitypConstructSATKeyName(unsigned int Value, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  size_t v8; // rbx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdi
  int v11; // edx
  size_t v12; // rcx
  unsigned __int16 *i; // rax
  size_t v14; // r8
  char *v15; // rdx
  size_t v16; // rcx
  __int64 v17; // r9
  signed __int64 v18; // r8
  __int16 v19; // ax
  char *v20; // rax
  unsigned __int16 v21[56]; // [rsp+20h] [rbp-88h] BYREF

  result = StringCchCopyW(v21, 0x32uLL, (size_t *)L"Session");
  if ( (int)result < 0 )
  {
    if ( (result & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)result;
    return result;
  }
  v5 = -1LL;
  v6 = -1LL;
  while ( v21[++v6] != 0 )
    ;
  _ultow(Value, &v21[v6], 10);
  do
    ++v5;
  while ( v21[v5] );
  v8 = v5 + 60;
  v9 = (unsigned __int16 *)WLAlloc(2 * v8);
  v10 = v9;
  if ( !v9 )
    return 14LL;
  v11 = StringCchCopyW(v9, v8, (size_t *)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility");
  if ( v11 < 0 )
    goto LABEL_33;
  v11 = 0;
  if ( v8 - 1 > 0x7FFFFFFE )
    v11 = -2147024809;
  if ( v11 < 0 )
  {
    v14 = 0LL;
  }
  else
  {
    v12 = v8;
    for ( i = v10; v12; --v12 )
    {
      if ( !*i )
        break;
      ++i;
    }
    v11 = -2147024809;
    v14 = 0LL;
    if ( v12 )
    {
      v11 = 0;
      v14 = v8 - v12;
    }
  }
  if ( v11 >= 0 )
  {
    v15 = (char *)&v10[v14];
    v16 = v8 - v14;
    if ( v8 != v14 )
    {
      v17 = 2147483646LL;
      v18 = (char *)L"\\" - v15;
      do
      {
        if ( !v17 )
          break;
        v19 = *(_WORD *)&v15[v18];
        if ( !v19 )
          break;
        *(_WORD *)v15 = v19;
        --v17;
        v15 += 2;
        --v16;
      }
      while ( v16 );
    }
    v20 = v15 - 2;
    if ( v16 )
      v20 = v15;
    v11 = -2147024774;
    if ( v16 )
      v11 = 0;
    *(_WORD *)v20 = 0;
    if ( v11 >= 0 )
    {
      v11 = StringCchCatW(v10, v8, (size_t *)v21);
LABEL_33:
      if ( v11 >= 0 )
      {
        *a2 = v10;
        return 0LL;
      }
    }
  }
  result = (unsigned __int16)v11;
  if ( (v11 & 0x1FFF0000) != 0x70000 )
    return (unsigned int)v11;
  return result;
}
