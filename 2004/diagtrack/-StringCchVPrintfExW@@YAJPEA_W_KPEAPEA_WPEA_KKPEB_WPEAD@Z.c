/*
 * XREFs of ?StringCchVPrintfExW@@YAJPEA_W_KPEAPEA_WPEA_KKPEB_WPEAD@Z @ 0x1801D23F4
 * Callers:
 *     ?VPrintf@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@PEAD@Z @ 0x1801D24D4 (-VPrintf@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 * Callees:
 *     _vsnwprintf @ 0x18015E5D0 (_vsnwprintf.c)
 */

__int64 __fastcall StringCchVPrintfExW(
        wchar_t *Buffer,
        unsigned __int64 a2,
        wchar_t **a3,
        unsigned __int64 *a4,
        unsigned int a5,
        wchar_t *Format,
        va_list Args)
{
  unsigned int v8; // ebx
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdi
  int v12; // eax

  v8 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  v10 = a2;
  if ( (v8 & 0x80000000) == 0 )
  {
    v8 = 0;
    if ( !a2 )
    {
      if ( *Format )
      {
        if ( !Buffer )
          return (unsigned int)-2147024809;
        v8 = -2147024774;
      }
LABEL_17:
      if ( a4 )
        *a4 = v10;
      return v8;
    }
    v11 = a2 - 1;
    v12 = vsnwprintf(Buffer, a2 - 1, Format, Args);
    if ( v12 < 0 || v12 > v11 )
    {
      v8 = -2147024774;
    }
    else if ( v12 != v11 )
    {
      v11 = v12;
LABEL_15:
      v10 -= v11;
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -2147024774 )
        return v8;
      goto LABEL_17;
    }
    Buffer[v11] = 0;
    goto LABEL_15;
  }
  if ( a2 )
    *Buffer = 0;
  return v8;
}
