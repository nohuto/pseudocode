/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18000FE3C
 * Callers:
 *     CreateStateChangeNotification @ 0x18000FDE0 (CreateStateChangeNotification.c)
 * Callees:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18000FEF0 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000FF44 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004664C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x1800819BC (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *a1, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rdi
  struct _WNF_STATE_NAME *v5; // rbx
  int StateName; // eax
  int ErrorIfNeeded; // eax
  unsigned int v8; // edx
  unsigned int v9; // esi
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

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
  v5 = Heap;
  if ( Heap )
  {
    StateName = StateChangeNotification::ReadStateName(a1, Heap + 2);
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(StateName, a1);
    v9 = ErrorIfNeeded;
    if ( ErrorIfNeeded >= 0 )
    {
      v5 = 0LL;
      *a2 = Heap;
      v9 = 0;
      goto LABEL_6;
    }
    v12 = (unsigned int)ErrorIfNeeded;
    v11 = 224LL;
  }
  else
  {
    v9 = -2147024882;
    v11 = 221LL;
    v12 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)v12,
    v13);
LABEL_6:
  if ( v5 )
    StateChangeNotification::`scalar deleting destructor'(v5, v8);
  return v9;
}
