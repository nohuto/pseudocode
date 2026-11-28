/*
 * XREFs of FseMidlObjectShutdown @ 0x1C01B5F24
 * Callers:
 *     PtClientUninitialize @ 0x1C01B40A0 (PtClientUninitialize.c)
 *     PtSocketClientInitialize @ 0x1C01B4140 (PtSocketClientInitialize.c)
 *     FseMidlObjectInit @ 0x1C01B5EDC (FseMidlObjectInit.c)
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
