/*
 * XREFs of ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18009D994
 * Callers:
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18009DBCC (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058614 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180058720 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18009B2D0 (--$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V-$allocator@UPendingQueuedEvent@@@std@@U1@@std@@Y.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x18009B97C (--1PendingQueuedEvent@@QEAA@XZ.c)
 */

__int64 __fastcall std::vector<PendingQueuedEvent>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  PendingQueuedEvent *v4; // rdi
  PendingQueuedEvent *v5; // r12
  PendingQueuedEvent *v6; // rbx
  __int64 v7; // r15
  __int64 result; // rax
  PendingQueuedEvent *v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = (PendingQueuedEvent *)operator new(24 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (PendingQueuedEvent *)a1[1];
  v6 = (PendingQueuedEvent *)*a1;
  v7 = ((__int64)v5 - *a1) / 24;
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        PendingQueuedEvent::~PendingQueuedEvent(v6);
        v6 = (PendingQueuedEvent *)((char *)v6 + 24);
      }
      while ( v6 != v5 );
      v6 = (PendingQueuedEvent *)*a1;
    }
    operator delete(v6);
  }
  a1[2] = (__int64)v4 + 24 * a2;
  result = 3 * v7;
  a1[1] = (__int64)v4 + 24 * v7;
  *a1 = (__int64)v4;
  return result;
}
