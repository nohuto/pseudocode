/*
 * XREFs of IppSegmentedNblCompletionRoutine @ 0x1C018A710
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C00928B8 (NetioRestoreNetBufferList.c)
 */

void __fastcall IppSegmentedNblCompletionRoutine(PNET_BUFFER_LIST FragmentNetBufferList, __int64 a2)
{
  PNET_BUFFER_LIST Alignment; // rsi
  __int64 v3; // rdi
  ULONG v4; // ebx

  if ( FragmentNetBufferList )
  {
    Alignment = FragmentNetBufferList;
    do
    {
      v3 = (__int64)Alignment;
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      *(_QWORD *)v3 = 0LL;
      v4 = *(_DWORD *)(v3 + 88);
      NetioRestoreNetBufferList(v3, a2);
      NdisFreeFragmentNetBufferList((PNET_BUFFER_LIST)v3, v4, 0);
    }
    while ( Alignment );
  }
}
