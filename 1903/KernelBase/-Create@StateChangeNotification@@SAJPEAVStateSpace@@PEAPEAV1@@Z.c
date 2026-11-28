/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18000A198
 * Callers:
 *     CreateStateChangeNotification @ 0x18007F130 (CreateStateChangeNotification.c)
 * Callees:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000A268 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000A2BC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFF0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@VStateChangeNotification@@U?$default_delete@VStateChangeNotification@@@wistd@@@wistd@@QEAA@XZ @ 0x1800DADB0 (--1-$unique_ptr@VStateChangeNotification@@U-$default_delete@VStateChangeNotification@@@wistd@@@w.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *a1, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r9
  int StateName; // eax
  int ErrorIfNeeded; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _WNF_STATE_NAME *v13; // [rsp+40h] [rbp+18h] BYREF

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
  v13 = Heap;
  if ( Heap )
  {
    StateName = StateChangeNotification::ReadStateName(a1, Heap + 2);
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(StateName, a1);
    v5 = ErrorIfNeeded;
    if ( ErrorIfNeeded >= 0 )
    {
      v13 = 0LL;
      v5 = 0;
      *a2 = Heap;
      goto LABEL_10;
    }
    v7 = (unsigned int)ErrorIfNeeded;
    v6 = 262LL;
  }
  else
  {
    v5 = -2147024882;
    v6 = 259LL;
    v7 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)v7,
    v11);
LABEL_10:
  wistd::unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>::~unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>(&v13);
  return v5;
}
