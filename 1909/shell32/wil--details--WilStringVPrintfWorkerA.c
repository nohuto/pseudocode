/*
 * XREFs of wil::details::WilStringVPrintfWorkerA @ 0x180112B1C
 * Callers:
 *     ?StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ @ 0x1801A4E78 (-StringCchPrintfA@details@wil@@YAJPEAD_KPEBDZZ.c)
 * Callees:
 *     _vsnprintf_s @ 0x1801070EC (_vsnprintf_s.c)
 */

__int64 __fastcall wil::details::WilStringVPrintfWorkerA(
        char *a1,
        size_t a2,
        __int64 a3,
        const char *a4,
        va_list ArgList)
{
  unsigned __int64 v5; // rdi
  unsigned int v7; // ebx
  int v8; // eax

  v5 = a2 - 1;
  v7 = 0;
  v8 = vsnprintf_s(a1, a2, a2 - 1, a4, ArgList);
  if ( v8 < 0 || v8 > v5 )
  {
    a1[v5] = 0;
    return (unsigned int)-2147024774;
  }
  else if ( v8 == v5 )
  {
    a1[v5] = 0;
  }
  return v7;
}
