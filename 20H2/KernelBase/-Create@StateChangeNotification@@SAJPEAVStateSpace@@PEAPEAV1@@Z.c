/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800803AC
 * Callers:
 *     CreateStateChangeNotification @ 0x180080350 (CreateStateChangeNotification.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18000C4E0 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180080450 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008047C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x18008645C (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *a1, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rbx
  int StateName; // eax
  unsigned int v6; // edx
  int ErrorIfNeeded; // edi
  const char *v9; // rax
  __int64 v10; // rdx
  const char *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Heap = (struct _WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( Heap )
  {
    *(_OWORD *)Heap->Data = 0LL;
    Heap[2] = 0LL;
    Heap[3] = 0LL;
  }
  else
  {
    Heap = 0LL;
  }
  if ( Heap )
  {
    StateName = StateChangeNotification::ReadStateName(a1, Heap + 2);
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(StateName, a1);
    if ( ErrorIfNeeded >= 0 )
    {
      ErrorIfNeeded = 0;
      *a2 = Heap;
      Heap = 0LL;
      goto LABEL_6;
    }
    v9 = "ReadStateName";
    v10 = 226LL;
  }
  else
  {
    v9 = "new";
    ErrorIfNeeded = -2147024882;
    v10 = 223LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v10,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)ErrorIfNeeded,
    (int)v9,
    v11);
LABEL_6:
  if ( Heap )
    StateChangeNotification::`scalar deleting destructor'(Heap, v6);
  return (unsigned int)ErrorIfNeeded;
}
