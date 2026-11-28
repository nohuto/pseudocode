/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18006EBD4
 * Callers:
 *     CreateStateChangeNotification @ 0x18006EB80 (CreateStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028834 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006EC98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18007D85C (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ??1?$unique_ptr@VStateChangeNotification@@U?$default_delete@VStateChangeNotification@@@wistd@@@wistd@@QEAA@XZ @ 0x1800A1234 (--1-$unique_ptr@VStateChangeNotification@@U-$default_delete@VStateChangeNotification@@@wistd@@@w.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *a1, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r9
  int StateName; // eax
  int ErrorIfNeeded; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _WNF_STATE_NAME *v12; // [rsp+40h] [rbp+18h] BYREF

  Heap = (struct _WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( Heap )
  {
    *Heap = 0LL;
    Heap[1] = 0LL;
    Heap[2] = 0LL;
    Heap[3] = 0LL;
  }
  else
  {
    Heap = 0LL;
  }
  v12 = Heap;
  if ( Heap )
  {
    StateName = StateChangeNotification::ReadStateName(a1, Heap + 2);
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(StateName, a1);
    v5 = ErrorIfNeeded;
    if ( ErrorIfNeeded >= 0 )
    {
      v12 = 0LL;
      v5 = 0;
      *a2 = Heap;
      goto LABEL_10;
    }
    v7 = (unsigned int)ErrorIfNeeded;
    v6 = 168LL;
  }
  else
  {
    v5 = -2147024882;
    v6 = 165LL;
    v7 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)v7);
LABEL_10:
  wistd::unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>::~unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>(&v12);
  return v5;
}
