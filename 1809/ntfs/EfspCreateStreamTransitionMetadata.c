/*
 * XREFs of EfspCreateStreamTransitionMetadata @ 0x1C0254F98
 * Callers:
 *     EfsResetStreamTransition @ 0x1C005B2E0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C0252B6C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 * Callees:
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

__int64 __fastcall EfspCreateStreamTransitionMetadata(
        _UNICODE_STRING *a1,
        int a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _UNICODE_STRING *v9; // rsi
  unsigned int v10; // edi
  int v11; // ebp
  unsigned int v12; // r14d
  _DWORD *PoolWithTag; // rax
  _DWORD *v14; // rdi
  char *v15; // rdx
  _UNICODE_STRING v17; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  *(_QWORD *)&v17.Length = 0LL;
  v17.Buffer = 0LL;
  v9 = a1;
  LOWORD(v10) = 0;
  if ( !a1 )
  {
    RtlInitUnicodeString(&v17, &word_1C0063D40);
    v9 = &v17;
  }
  if ( v9->Length <= 8u || (v10 = ((unsigned __int16)(v9->Length - 8) + 7) & 0xFFFFFFF8, v10 <= 0xFFFF) )
  {
    v11 = (unsigned __int16)v10;
    v12 = (unsigned __int16)v10 + 72;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12, 0x6D736645u);
    v14 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      v14[2] = 1;
      *(_QWORD *)v14 = 0x4E41525453534645LL;
      *((_WORD *)v14 + 14) = v9->Length;
      memmove(v14 + 10, v9->Buffer, v9->Length);
      v14[6] = v11 + 48;
      v15 = (char *)v14 + (unsigned int)(v11 + 48);
      *((_QWORD *)v15 + 1) = 0LL;
      *((_QWORD *)v15 + 2) = 0LL;
      *(_QWORD *)v15 = 0x5446525453534645LL;
      *((_DWORD *)v15 + 3) = a2;
      *((_DWORD *)v15 + 2) = 1;
      *a3 = v14;
      *a5 = v12;
      *a4 = v15;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741675;
  }
  return v5;
}
