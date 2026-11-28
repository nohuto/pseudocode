/*
 * XREFs of RawTlProviderMessage @ 0x1C0093FF0
 * Callers:
 *     <none>
 * Callees:
 *     RawCloseEndpoint @ 0x1C008B064 (RawCloseEndpoint.c)
 *     RawActivateEndpoint @ 0x1C0094050 (RawActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0150BD4 (RawCreateAndActivateEndpoint.c)
 */

__int64 __fastcall RawTlProviderMessage(int a1, __int64 a2)
{
  __int64 v2; // rdi
  int v3; // ebx

  if ( *(int *)(a2 + 16) >= 0 )
  {
    return (unsigned int)RawCreateAndActivateEndpoint(
                           a1,
                           *(unsigned __int16 *)(a2 + 28),
                           *(PEPROCESS *)(a2 + 40),
                           *(PVOID *)(a2 + 48),
                           *(void **)(a2 + 64),
                           *(_QWORD *)(a2 + 88),
                           *(_QWORD *)(a2 + 72));
  }
  else
  {
    v2 = *(_QWORD *)(a2 + 24);
    v3 = RawActivateEndpoint(
           v2,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           *(_QWORD *)(a2 + 64),
           *(_QWORD *)(a2 + 88),
           *(_QWORD *)(a2 + 72));
    if ( v3 < 0 )
      RawCloseEndpoint(v2, 0LL);
  }
  return (unsigned int)v3;
}
