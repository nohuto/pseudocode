/*
 * XREFs of EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C022869C
 * Callers:
 *     EfsEncryptFile @ 0x1C0228B9C (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0229294 (EfsModifyEfsState.c)
 * Callees:
 *     memset @ 0x1C002D340 (memset.c)
 *     EfsSetEfsStreamInfo @ 0x1C0225C20 (EfsSetEfsStreamInfo.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C022A494 (EfspCreateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfsCreateEmptyOrRemoveStreamTransitionMetadata(
        _OWORD *Src,
        size_t Size,
        char a3,
        char a4,
        PVOID *a5,
        _DWORD *a6)
{
  unsigned int v6; // ebp
  int StreamTransitionMetadata; // edi
  PVOID v11; // rbx
  PVOID v13[6]; // [rsp+30h] [rbp-38h] BYREF

  v6 = Size;
  memset(v13, 0, sizeof(v13));
  if ( a3 )
  {
    StreamTransitionMetadata = EfspCreateStreamTransitionMetadata(
                                 0,
                                 v6,
                                 (unsigned int)&v13[1],
                                 (unsigned int)&v13[2],
                                 (__int64)&v13[3]);
    if ( StreamTransitionMetadata < 0 )
      goto LABEL_8;
    if ( a4 )
      *((_DWORD *)v13[1] + 3) |= 1u;
  }
  else
  {
    LODWORD(v13[0]) = 3;
  }
  StreamTransitionMetadata = EfsSetEfsStreamInfo(Src, v6, 10, (__int64)v13, 48);
  if ( StreamTransitionMetadata >= 0 )
  {
    v11 = 0LL;
    *a5 = v13[4];
    *a6 = v13[5];
    goto LABEL_9;
  }
LABEL_8:
  v11 = v13[4];
LABEL_9:
  if ( v13[1] )
    ExFreePoolWithTag(v13[1], 0);
  if ( v11 )
    ExFreePoolWithTag(v11, 0);
  return (unsigned int)StreamTransitionMetadata;
}
