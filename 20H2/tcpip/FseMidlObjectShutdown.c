/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01B6D14
 * Callers:
 *     PtClientUninitialize @ 0x1C01B4E90 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01B4F30 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01B6CCC (FseMidlObjectInit.c)
 * Callees:
 *     <none>
 */

__int64 FseMidlObjectShutdown()
{
  __int64 result; // rax

  if ( gFseMidlObject )
    result = MesHandleFree(gFseMidlObject);
  gFseMidlObject = 0LL;
  return result;
}
