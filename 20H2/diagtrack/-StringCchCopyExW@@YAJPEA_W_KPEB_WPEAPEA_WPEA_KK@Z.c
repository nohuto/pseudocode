/*
 * XREFs of ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x18019B6CC
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x18019B094 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyExW(
        wchar_t *a1,
        unsigned __int64 a2,
        const wchar_t *a3,
        wchar_t **a4,
        unsigned __int64 *a5)
{
  wchar_t *v5; // r11
  signed int v6; // r10d
  unsigned __int64 v9; // r8
  signed __int64 v10; // rbx
  __int64 v11; // r9
  wchar_t v12; // ax
  wchar_t *v13; // rax
  __int64 v14; // rcx

  v5 = a1;
  v6 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v6 = -2147024809;
  if ( v6 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v6 = 0;
    if ( a2 )
    {
      v9 = a2;
      v10 = (char *)a3 - (char *)a1;
      v11 = 0LL;
      do
      {
        if ( !(2147483646 - a2 + v9) )
          break;
        v12 = *(wchar_t *)((char *)a1 + v10);
        if ( !v12 )
          break;
        *a1 = v12;
        ++v11;
        ++a1;
        --v9;
      }
      while ( v9 );
      v13 = a1 - 1;
      if ( v9 )
        v13 = a1;
      v14 = v11 - 1;
      if ( v9 )
        v14 = v11;
      *v13 = 0;
      v5 += v14;
      v6 = v9 == 0 ? 0x8007007A : 0;
      a2 -= v14;
    }
    else if ( *a3 )
    {
      if ( !a1 )
        return (unsigned int)-2147024809;
      v6 = -2147024774;
    }
    if ( a4 )
      *a4 = v5;
    if ( a5 )
      *a5 = a2;
  }
  return (unsigned int)v6;
}
