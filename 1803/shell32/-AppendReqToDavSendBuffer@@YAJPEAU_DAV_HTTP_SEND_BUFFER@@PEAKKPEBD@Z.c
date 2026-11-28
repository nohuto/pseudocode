/*
 * XREFs of ?AppendReqToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBD@Z @ 0x1804E2170
 * Callers:
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1804E22A4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

__int64 __fastcall AppendReqToDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        unsigned int *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned int v8; // ecx
  unsigned int v9; // edx
  unsigned int v10; // edi
  unsigned int v11; // eax

  v6 = -1LL;
  do
    ++v6;
  while ( a4[v6] );
  v7 = *a2;
  v8 = -1;
  v9 = -1;
  if ( (unsigned int)v7 < 0xFFFFFFA8 )
    v9 = v7 + 88;
  v10 = (unsigned int)v7 >= 0xFFFFFFA8 ? 0x80070216 : 0;
  if ( (unsigned int)(v7 + 88) >= 0x58 )
  {
    v11 = v9 + v6;
    if ( v9 + (unsigned int)v6 >= v9 )
      v8 = v9 + v6;
    v10 = v11 < v9 ? 0x80070216 : 0;
    if ( v11 >= v9 )
    {
      if ( v8 <= 0x1000 )
      {
        memcpy_0((char *)a1 + v7 + 88, a4, (unsigned int)v6);
        *a2 = v7 + v6;
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v10;
}
