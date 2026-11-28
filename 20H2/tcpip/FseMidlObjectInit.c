/*
 * XREFs of FseMidlObjectInit @ 0x1C01B6CCC
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01B4F30 (PtSocketClientInitialize.c)
 * Callees:
 *     FseMidlObjectShutdown @ 0x1C01B6D14 (FseMidlObjectShutdown.c)
 */

__int64 FseMidlObjectInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_1C020CCD8, &unk_1C020CCE0, &gFseMidlObject) )
  {
    v0 = -1073741670;
    FseMidlObjectShutdown();
  }
  return v0;
}
