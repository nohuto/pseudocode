/*
 * XREFs of EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C0287EEC
 * Callers:
 *     EfsEncryptFile @ 0x1C0288450 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C0288D0C (EfsModifyEfsState.c)
 * Callees:
 *     EfsSetEfsStreamInfo @ 0x1C02850B0 (EfsSetEfsStreamInfo.c)
 *     EfspCreateStreamTransitionMetadata @ 0x1C028A358 (EfspCreateStreamTransitionMetadata.c)
 */

__int64 __fastcall EfsCreateEmptyOrRemoveStreamTransitionMetadata(
        _OWORD *Src,
        size_t Size,
        char a3,
        char a4,
        _QWORD *a5,
        _DWORD *a6)
{
  unsigned int v7; // esi
  int StreamTransitionMetadata; // edi
  void *v10; // rbx
  PVOID P[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+50h] [rbp-10h]

  v7 = Size;
  *(_OWORD *)P = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( a3 )
  {
    StreamTransitionMetadata = EfspCreateStreamTransitionMetadata(
                                 0,
                                 Size,
                                 (unsigned int)&P[1],
                                 (unsigned int)&v13,
                                 (__int64)&v13 + 8);
    if ( StreamTransitionMetadata < 0 )
      goto LABEL_8;
    if ( a4 )
      *((_DWORD *)P[1] + 3) |= 1u;
  }
  else
  {
    LODWORD(P[0]) = 3;
  }
  StreamTransitionMetadata = EfsSetEfsStreamInfo(Src, v7, 10, (__int64)P, 48);
  if ( StreamTransitionMetadata >= 0 )
  {
    v10 = 0LL;
    *a5 = v14;
    *a6 = DWORD2(v14);
    goto LABEL_9;
  }
LABEL_8:
  v10 = (void *)v14;
LABEL_9:
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  if ( v10 )
    ExFreePoolWithTag(v10, 0);
  return (unsigned int)StreamTransitionMetadata;
}
