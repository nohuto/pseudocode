/*
 * XREFs of EfspCreateStreamTransitionMetadata @ 0x1C022A494
 * Callers:
 *     EfsResetStreamTransition @ 0x1C002CA00 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsCreateEmptyOrRemoveStreamTransitionMetadata @ 0x1C022869C (EfsCreateEmptyOrRemoveStreamTransitionMetadata.c)
 * Callees:
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 __fastcall EfspCreateStreamTransitionMetadata(
        _UNICODE_STRING *a1,
        int a2,
        _QWORD *a3,
        _QWORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  unsigned int v10; // edi
  _UNICODE_STRING *v11; // rsi
  int v12; // ebp
  unsigned int v13; // r14d
  _DWORD *PoolWithTag; // rax
  _DWORD *v15; // rdi
  char *v16; // rdx
  _UNICODE_STRING v18; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  *(_QWORD *)&v18.Length = 0LL;
  v18.Buffer = 0LL;
  LOWORD(v10) = 0;
  if ( !a1 )
    RtlInitUnicodeString(&v18, &word_1C005E810);
  v11 = &v18;
  if ( a1 )
    v11 = a1;
  if ( v11->Length <= 8u || (v10 = ((unsigned __int16)(v11->Length - 8) + 7) & 0xFFFFFFF8, v10 <= 0xFFFF) )
  {
    v12 = (unsigned __int16)v10;
    v13 = (unsigned __int16)v10 + 72;
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, v13, 0x6D736645u);
    v15 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      v15[2] = 1;
      *(_QWORD *)v15 = 0x4E41525453534645LL;
      *((_WORD *)v15 + 14) = v11->Length;
      memmove(v15 + 10, v11->Buffer, v11->Length);
      v15[6] = v12 + 48;
      v16 = (char *)v15 + (unsigned int)(v12 + 48);
      *((_QWORD *)v16 + 1) = 0LL;
      *((_QWORD *)v16 + 2) = 0LL;
      *(_QWORD *)v16 = 0x5446525453534645LL;
      *((_DWORD *)v16 + 3) = a2;
      *((_DWORD *)v16 + 2) = 1;
      *a3 = v15;
      *a5 = v13;
      *a4 = v16;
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
