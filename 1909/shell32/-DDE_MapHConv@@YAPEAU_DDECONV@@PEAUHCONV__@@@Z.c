/*
 * XREFs of ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x180492450
 * Callers:
 *     ?DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z @ 0x18049224C (-DDE_HandleRequest@@YAPEAUHDDEDATA__@@PEAUHSZ__@@PEAUHCONV__@@@Z.c)
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x180493E8C (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     <none>
 */

struct _DDECONV *__fastcall DDE_MapHConv(HCONV a1)
{
  struct _DDECONV *v2; // rbx

  AcquireSRWLockShared(&g_srwConversationLock);
  v2 = g_pddecHead;
  if ( g_pddecHead )
  {
    do
    {
      if ( *((HCONV *)v2 + 3) == a1 )
        break;
      v2 = (struct _DDECONV *)*((_QWORD *)v2 + 1);
    }
    while ( v2 );
    if ( v2 )
      _InterlockedIncrement((volatile signed __int32 *)v2 + 4);
  }
  ReleaseSRWLockShared(&g_srwConversationLock);
  return v2;
}
