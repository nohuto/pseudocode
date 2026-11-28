/*
 * XREFs of ?DDE_HandleDisconnect@@YAXPEAUHCONV__@@@Z @ 0x1804B9304
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1800BB190 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804B88EC (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 */

void __fastcall DDE_HandleDisconnect(HCONV a1)
{
  struct _DDECONV *v2; // rdi
  struct _DDECONV *v3; // rbx
  __int64 v4; // rax

  v2 = 0LL;
  AcquireSRWLockExclusive(&g_srwConversationLock);
  v3 = g_pddecHead;
  if ( g_pddecHead )
  {
    while ( 1 )
    {
      v4 = *((_QWORD *)v3 + 1);
      if ( *((HCONV *)v3 + 3) == a1 )
        break;
      v2 = v3;
      v3 = (struct _DDECONV *)*((_QWORD *)v3 + 1);
      if ( !v4 )
        goto LABEL_9;
    }
    if ( v2 )
      *((_QWORD *)v2 + 1) = v4;
    else
      g_pddecHead = (struct _DDECONV *)*((_QWORD *)v3 + 1);
    *((_QWORD *)v3 + 1) = 0LL;
  }
LABEL_9:
  ReleaseSRWLockExclusive(&g_srwConversationLock);
  if ( v3 )
    DDEConv_Release(v3);
  g_hwndDde = 0LL;
}
