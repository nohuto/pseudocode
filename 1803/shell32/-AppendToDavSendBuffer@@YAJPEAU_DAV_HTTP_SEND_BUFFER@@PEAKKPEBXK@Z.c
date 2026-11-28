/*
 * XREFs of ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1804E220C
 * Callers:
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1804E22A4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1804E256C (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

__int64 __fastcall AppendToDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        unsigned int *a2,
        __int64 a3,
        const void *a4,
        unsigned int Size)
{
  unsigned int v5; // r8d
  unsigned int v7; // r10d
  __int64 v8; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // eax

  v5 = -1;
  v7 = -1;
  v8 = *a2;
  if ( (unsigned int)v8 < 0xFFFFFFA8 )
    v7 = v8 + 88;
  v9 = (unsigned int)v8 >= 0xFFFFFFA8 ? 0x80070216 : 0;
  if ( (unsigned int)(v8 + 88) >= 0x58 )
  {
    v10 = v7 + Size;
    if ( v7 + Size >= v7 )
      v5 = v7 + Size;
    v9 = v10 < v7 ? 0x80070216 : 0;
    if ( v10 >= v7 )
    {
      if ( v5 <= 0x1000 )
      {
        memcpy_0((char *)a1 + v8 + 88, a4, Size);
        *a2 = v8 + Size;
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return v9;
}
