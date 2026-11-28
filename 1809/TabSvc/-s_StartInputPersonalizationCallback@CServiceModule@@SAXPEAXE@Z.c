/*
 * XREFs of ?s_StartInputPersonalizationCallback@CServiceModule@@SAXPEAXE@Z @ 0x1800028D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CServiceModule::s_StartInputPersonalizationCallback(PVOID a1, char a2)
{
  _SLIST_ENTRY *v4; // rax

  if ( !*((_QWORD *)a1 + 21) )
  {
    UnregisterWait(0LL);
    *((_QWORD *)a1 + 21) = 0LL;
  }
  if ( a2 == 1 )
  {
    v4 = (_SLIST_ENTRY *)_aligned_malloc(0x30uLL, 0x10uLL);
    if ( v4 )
    {
      v4[1].Next = (_SLIST_ENTRY *)129;
      *((_DWORD *)&v4[1].Next + 2) = -1;
      v4[2].Next = 0LL;
      InterlockedPushEntrySList((PSLIST_HEADER)a1 + 49, v4);
      SetEvent(*((HANDLE *)a1 + 16));
    }
  }
}
