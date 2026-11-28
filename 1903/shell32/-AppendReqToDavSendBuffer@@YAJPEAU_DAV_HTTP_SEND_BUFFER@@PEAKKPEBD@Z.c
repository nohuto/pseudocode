/*
 * XREFs of ?AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z @ 0x18055CB18
 * Callers:
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18055CC20 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180118F8F (memcpy_0.c)
 */

__int64 __fastcall AppendReqToDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        unsigned int *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rsi
  unsigned int v8; // eax

  v4 = -1LL;
  v6 = 0;
  do
    ++v4;
  while ( a4[v4] );
  v7 = *a2;
  v8 = v7 + 88;
  if ( (unsigned int)v7 >= 0xFFFFFFA8 || v8 + (unsigned int)v4 < v8 )
  {
    return (unsigned int)-2147024362;
  }
  else if ( v8 + (unsigned int)v4 <= 0x1000 )
  {
    memcpy_0((char *)a1 + v7 + 88, a4, (unsigned int)v4);
    *a2 = v7 + v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
