/*
 * XREFs of ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x18055C888
 * Callers:
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x180428388 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x18055C640 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 */

signed int __fastcall BuildDavSendBufferAndPost(
        HANDLE FileHandle,
        const unsigned __int16 *a2,
        const unsigned __int16 **a3,
        struct _DAV_HTTP_SEND_BUFFER *a4,
        ULONG InputBufferLength)
{
  signed int result; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  result = BuildDavSendBuffer(a4, (__int64)a2, a2, a3, &InputBufferLength);
  if ( result >= 0 )
  {
    IoStatusBlock.Pointer = 0LL;
    IoStatusBlock.Information = 0LL;
    result = NtFsControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x4000078u, a4, InputBufferLength, a4, 0x1000u);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
