/*
 * XREFs of IppFreeCloneNetBufferListWithTrailer @ 0x1C015D680
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C0063C90 (NetioRestoreNetBuffer.c)
 */

__int64 __fastcall IppFreeCloneNetBufferListWithTrailer(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbp
  struct _NET_BUFFER *Alignment; // rbx
  struct _NET_BUFFER *i; // rsi
  PMDL *p_MdlChain; // r14
  PMDL MdlChain; // rcx
  struct _MDL *Next; // rdx
  PMDL v11; // r8
  struct _MDL *v12; // rax
  __int64 result; // rax

  if ( a1 )
  {
    v4 = a1;
    v5 = a1;
    do
    {
      v4 = (_QWORD *)*v4;
      Alignment = (struct _NET_BUFFER *)v5[11];
      for ( i = (struct _NET_BUFFER *)v5[1]; i != Alignment; i = (struct _NET_BUFFER *)i->Link.Alignment )
      {
        NetioRestoreNetBuffer(i, a2);
        p_MdlChain = &i->MdlChain;
        MdlChain = i->MdlChain;
        Next = MdlChain->Next;
        if ( MdlChain->Next )
        {
          v11 = i->MdlChain;
          do
          {
            v12 = Next;
            MdlChain = Next;
            Next = Next->Next;
            p_MdlChain = &v11->Next;
            v11 = v12;
          }
          while ( Next );
        }
        i->DataLength -= MdlChain->ByteCount;
        NetioFreeMdl(MdlChain, Next);
        *p_MdlChain = 0LL;
      }
      while ( Alignment )
      {
        NetioRestoreNetBuffer(Alignment, a2);
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
      }
      LOBYTE(a2) = a3;
      result = NetioFreeCloneNetBufferList(v5, a2);
      v5 = v4;
    }
    while ( v4 );
  }
  return result;
}
