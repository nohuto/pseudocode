/*
 * XREFs of ?GetLocation@CFolderThumbnail@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x1803EE4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x1803EE74C (-NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z.c)
 */

__int64 __fastcall CFolderThumbnail::GetLocation(
        CFolderThumbnail *this,
        char *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct tagSIZE *a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v8; // rsi
  __int64 result; // rax
  char *v11; // r8

  v8 = a3;
  if ( CFolderThumbnail::NoThumbnail(
         (CFolderThumbnail *)((char *)this - 72),
         a5,
         *((const unsigned __int16 **)this + 10),
         *((_BYTE *)this + 68)) )
  {
    return 2147500037LL;
  }
  v11 = (char *)*((_QWORD *)this + 10);
  *(struct tagSIZE *)((char *)this + 60) = *a5;
  result = StringCchCopyW(a2, v8, v11);
  if ( a7 )
    *a7 |= 2u;
  return result;
}
