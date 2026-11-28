/*
 * XREFs of sub_1805627A0 @ 0x1805627A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805627A0(LPVOID a1)
{
  void *v1; // rbx
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp+8h] BYREF
  LPOVERLAPPED Overlapped; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 CompletionKey; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1;
  if ( a1 )
  {
    while ( GetQueuedCompletionStatus(a1, &NumberOfBytesTransferred, &CompletionKey, &Overlapped, 0xFFFFFFFF)
         && NumberOfBytesTransferred != 4 )
      a1 = v1;
  }
  return 0LL;
}
