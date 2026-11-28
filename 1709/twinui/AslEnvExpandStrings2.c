/*
 * XREFs of AslEnvExpandStrings2 @ 0x1800650F8
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180064FC0 (AslRegistryGetStringExpand.c)
 * Callees:
 *     AslEnvExpandStrings @ 0x180065214 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x1800655AC (AslpEnvResolveVars.c)
 *     AslLogCallPrintf @ 0x18049F3C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvExpandStrings2(
        void *Environment,
        const wchar_t *Source,
        wchar_t *Destination,
        unsigned __int64 DestinationSize,
        unsigned __int64 *ReturnedLength,
        unsigned __int16 HostArchitecture,
        unsigned __int16 ProcessArchitecture)
{
  unsigned __int64 v8; // rbp
  __int64 v9; // rbx
  const wchar_t *v10; // rdi
  wchar_t *Heap; // rsi
  unsigned int v12; // ebx
  unsigned __int64 *v13; // r14
  unsigned __int16 CurrentProcessArchitecture; // r12
  unsigned __int16 v15; // r13
  unsigned int v16; // ebx
  __int64 v18; // rax
  int v19; // eax
  unsigned __int16 HostProcessorArchitecture[4]; // [rsp+20h] [rbp-58h]
  unsigned __int16 HostProcessorArchitecturea[4]; // [rsp+20h] [rbp-58h]
  unsigned int LengthRequired; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 DestinationLength; // [rsp+98h] [rbp+20h]

  DestinationLength = DestinationSize;
  v8 = -1LL;
  LengthRequired = 0;
  v9 = -1LL;
  v10 = Source;
  Heap = 0LL;
  do
    ++v9;
  while ( Source[v9] );
  v12 = v9 + 1;
  if ( Destination )
    *Destination = 0;
  v13 = ReturnedLength;
  if ( ReturnedLength )
    *ReturnedLength = 0LL;
  CurrentProcessArchitecture = ProcessArchitecture;
  v15 = HostArchitecture;
  if ( AslpEnvResolveVars(Source, v12, 0LL, 0, HostArchitecture, ProcessArchitecture, &LengthRequired) != -1073741789 )
  {
    v16 = -1073741595;
    AslLogCallPrintf(1u, "AslEnvExpandStrings2", 0x305uLL, "AslpEnvResolveVars failed to fail properly for null buffer");
    return v16;
  }
  if ( v12 == LengthRequired )
    goto LABEL_9;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * LengthRequired);
  if ( !Heap )
  {
    v16 = -1073741801;
    AslLogCallPrintf(1u, "AslEnvExpandStrings2", 0x30DuLL, "Out of memory");
    return v16;
  }
  v18 = -1LL;
  do
    ++v18;
  while ( v10[v18] );
  v19 = AslpEnvResolveVars(v10, v18 + 1, Heap, LengthRequired, v15, CurrentProcessArchitecture, &LengthRequired);
  v16 = v19;
  if ( v19 >= 0 )
  {
    v10 = Heap;
    do
LABEL_9:
      ++v8;
    while ( v10[v8] );
    v16 = AslEnvExpandStrings(Environment, v10, v8, Destination, DestinationLength, v13);
    if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
    {
      *(_DWORD *)HostProcessorArchitecture = v16;
      AslLogCallPrintf(
        1u,
        "AslEnvExpandStrings2",
        0x328uLL,
        "AslEnvExpandStrings failed [%x]",
        *(_QWORD *)HostProcessorArchitecture);
    }
    goto $cleanup_4;
  }
  *(_DWORD *)HostProcessorArchitecturea = v19;
  AslLogCallPrintf(
    1u,
    "AslEnvExpandStrings2",
    0x319uLL,
    "AslpEnvResolveVars failed [%x]",
    *(_QWORD *)HostProcessorArchitecturea);
$cleanup_4:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v16;
}
