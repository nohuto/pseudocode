/*
 * XREFs of NtfsAddLcnMatchToList @ 0x1C021078C
 * Callers:
 *     NtfsLookupLcnWorker @ 0x1C0218D40 (NtfsLookupLcnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00D8EDC (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 */

void *__fastcall NtfsAddLcnMatchToList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  _UNICODE_STRING *PoolWithTag; // rsi
  _UNICODE_STRING *v10; // r13
  WCHAR *v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  int Buffer; // ecx
  int v15; // eax
  int v16; // eax
  int v17; // ebx
  __int64 v18; // r14
  _WORD *v19; // r12
  unsigned int v20; // r14d
  unsigned int v21; // edi
  PWCH v22; // rbx
  unsigned int MaximumLength; // eax
  WCHAR *v24; // rax
  size_t Length; // r8
  PVOID v26; // rbx
  unsigned int v27; // eax
  void *result; // rax
  char v29; // [rsp+68h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a3 + 168);
  v29 = 0;
  PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x6646744Eu);
  v10 = PoolWithTag + 2;
  PoolWithTag->Buffer = (PWCH)PoolWithTag;
  *(_QWORD *)&PoolWithTag->Length = PoolWithTag;
  *(_QWORD *)&PoolWithTag[1].Length = a4;
  LODWORD(PoolWithTag[1].Buffer) = 0;
  RtlInitUnicodeString(PoolWithTag + 2, 0LL);
  v11 = (WCHAR *)(a2 + 8);
  v12 = *(_QWORD *)v11;
  if ( *(WCHAR **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *(_QWORD *)&PoolWithTag->Length = v12;
  PoolWithTag->Buffer = v11;
  *(_QWORD *)(v12 + 8) = PoolWithTag;
  *(_QWORD *)v11 = PoolWithTag;
  v13 = *(_DWORD *)(v4 + 4);
  if ( (v13 & 0x100) != 0 )
  {
    LODWORD(PoolWithTag[1].Buffer) |= 4u;
    v13 = *(_DWORD *)(v4 + 4);
  }
  if ( (v13 & 0x20000) != 0 )
  {
    LODWORD(PoolWithTag[1].Buffer) |= 8u;
    v13 = *(_DWORD *)(v4 + 4);
  }
  if ( (v13 & 4) != 0 )
    LODWORD(PoolWithTag[1].Buffer) |= 1u;
  Buffer = (int)PoolWithTag[1].Buffer;
  if ( (*(_DWORD *)(a3 + 496) & 2) != 0 )
  {
    Buffer |= 2u;
    LODWORD(PoolWithTag[1].Buffer) = Buffer;
  }
  if ( *(_DWORD *)(a3 + 240) == 128 )
  {
    v15 = 0x1000000;
  }
  else if ( *(_DWORD *)(a3 + 240) == 160 )
  {
    v15 = 0x2000000;
  }
  else
  {
    v15 = 50331648;
  }
  LODWORD(PoolWithTag[1].Buffer) = v15 | Buffer;
  v16 = NtfsBuildNormalizedNameWithSystemSpecialCases(a1, a3, v10, &v29, 0, 0LL);
  v17 = v16;
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v16 < 0xFFFFFFED
      && v16 != -1073741802
      && (unsigned int)(v16 + 2147483643) > 1
      && v16 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v16, 1201101LL);
    }
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 1201101LL);
  }
  v18 = -1LL;
  v19 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 4712LL) + 160LL * (unsigned int)((*(_DWORD *)(a3 + 240) >> 4) - 1));
  do
    ++v18;
  while ( v19[v18] );
  v20 = 2 * v18;
  v21 = *(unsigned __int16 *)(a3 + 248) + 4 + v20 + v10->Length;
  if ( v29 )
  {
    if ( v21 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 1201147LL);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1201147LL);
    }
    if ( v21 > PoolWithTag[2].MaximumLength )
    {
      v26 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v21, 0x6646744Eu);
      memmove(v26, PoolWithTag[2].Buffer, v10->Length);
      ExFreePoolWithTag(PoolWithTag[2].Buffer, 0);
      PoolWithTag[2].Buffer = (PWCH)v26;
      PoolWithTag[2].MaximumLength = v21;
    }
  }
  else
  {
    v22 = PoolWithTag[2].Buffer;
    PoolWithTag[2].Buffer = 0LL;
    if ( v21 >= 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225734LL, 1201128LL);
      NtfsRaiseStatusInternal(a1, -1073741562, 0, 0, 1201128LL);
    }
    MaximumLength = PoolWithTag[2].MaximumLength;
    if ( v21 > MaximumLength )
    {
      PoolWithTag[2].MaximumLength = v21;
      LOWORD(MaximumLength) = v21;
    }
    v24 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)MaximumLength, 0x6646744Eu);
    Length = v10->Length;
    PoolWithTag[2].Buffer = v24;
    memmove(v24, v22, Length);
  }
  PoolWithTag[2].Buffer[(unsigned __int64)v10->Length >> 1] = 58;
  memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, *(const void **)(a3 + 256), *(unsigned __int16 *)(a3 + 248));
  v27 = (unsigned __int16)(*(_WORD *)(a3 + 248) + v10->Length + 2);
  v10->Length = v27;
  PoolWithTag[2].Buffer[(unsigned __int64)v27 >> 1] = 58;
  result = memmove((char *)PoolWithTag[2].Buffer + v10->Length + 2, v19, v20);
  v10->Length += v20 + 2;
  return result;
}
