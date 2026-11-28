/*
 * XREFs of FlpAllocateNetBufferListForWakeIndication @ 0x1C01B46BC
 * Callers:
 *     FlpPreProcessWakePacketIndication @ 0x1C01B0C48 (FlpPreProcessWakePacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlpAllocateNetBufferListForWakeIndication(void *a1, ULONG a2)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v4; // rbx
  __int64 result; // rax
  char v6; // [rsp+28h] [rbp-10h]

  Mdl = IoAllocateMdl(a1, a2, 0, 0, 0LL);
  v4 = Mdl;
  if ( Mdl )
  {
    MmBuildMdlForNonPagedPool(Mdl);
    v6 = 0;
    result = NetioAllocateAndReferenceNetBufferAndNetBufferList(0LL, 0LL, v4, 0LL, a2, v6);
    if ( result )
      return result;
    IoFreeMdl(v4);
  }
  return 0LL;
}
