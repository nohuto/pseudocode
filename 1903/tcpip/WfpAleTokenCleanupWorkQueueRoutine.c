/*
 * XREFs of WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00D3060
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleFreeTokenInformation @ 0x1C0082640 (WfpAleFreeTokenInformation.c)
 */

PSLIST_ENTRY __fastcall WfpAleTokenCleanupWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  void *v3; // rcx
  PSLIST_ENTRY result; // rax

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = (void *)*(v2 - 5);
    if ( v3 )
      ObCloseHandle(v3, 0);
    result = WfpAleFreeTokenInformation((__int64)(v2 - 10));
  }
  while ( a1 );
  return result;
}
