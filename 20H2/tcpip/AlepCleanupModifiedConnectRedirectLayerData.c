/*
 * XREFs of AlepCleanupModifiedConnectRedirectLayerData @ 0x1C0131C7C
 * Callers:
 *     AleInspectConnectRequest @ 0x1C0018D48 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1C0130400 (AleInspectConnectRequestComplete.c)
 * Callees:
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1C0132430 (AlepFreeCloneConnectRedirectLayerData.c)
 */

__int64 __fastcall AlepCleanupModifiedConnectRedirectLayerData(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = 0LL;
    do
    {
      result = AlepFreeCloneConnectRedirectLayerData(a1, &v2);
      a1 = v2;
    }
    while ( v2 );
  }
  return result;
}
