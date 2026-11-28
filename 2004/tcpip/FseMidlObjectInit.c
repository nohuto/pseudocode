/*
 * XREFs of FseMidlObjectInit @ 0x1C01B5EDC
 * Callers:
 *     PtSocketClientInitialize @ 0x1C01B4140 (PtSocketClientInitialize.c)
 * Callees:
 *     FseMidlObjectShutdown @ 0x1C01B5F24 (FseMidlObjectShutdown.c)
 */

__int64 FseMidlObjectInit()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( (unsigned int)MesEncodeDynBufferHandleCreate(&unk_1C020AC60, &unk_1C020AC68, &gFseMidlObject) )
  {
    v0 = -1073741670;
    FseMidlObjectShutdown();
  }
  return v0;
}
