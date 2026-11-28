/*
 * XREFs of NtfsPrepareToShrinkFileSize @ 0x1C011B644
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x1C00F5510 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F8F24 (NtfsSetAllocationInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 */

__int64 NtfsPrepareToShrinkFileSize(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v5; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+40h] [rbp-18h] BYREF
  char v13; // [rsp+70h] [rbp+18h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+78h] [rbp+20h] BYREF
  va_list NewFileSizea; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(NewFileSizea, a3);
  NewFileSize.QuadPart = va_arg(va1, _QWORD);
  v12[0] = 0LL;
  v12[1] = 0LL;
  if ( *(_DWORD *)(a3 + 200) )
  {
    v9 = -1073740747;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 997346LL;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
    }
    return v9;
  }
  if ( !MmCanFileBeTruncated(*(PSECTION_OBJECT_POINTERS *)(a2 + 40), (PLARGE_INTEGER)NewFileSizea)
    || (v5 = *(_QWORD *)(a3 + 512)) != 0
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0
    && (v11 = *(_QWORD *)(v5 + 112)) != 0
    && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v11 + 16LL), (PLARGE_INTEGER)NewFileSizea) )
  {
    v9 = -1073741245;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 997382LL;
      goto LABEL_18;
    }
    return v9;
  }
  if ( *(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) && NewFileSize.QuadPart % 4096 )
  {
    if ( !*(_QWORD *)(a3 + 264) )
      NtfsCreateInternalAttributeStream(a1, (__int64)L"24", 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 168), 0);
    LOBYTE(v7) = *(_BYTE *)(a1 + 12);
    v8 = *(_QWORD *)(a3 + 264);
    NewFileSize.QuadPart &= 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v7) = v7 & 1;
    if ( !(unsigned __int8)CcCopyReadEx(v8, (LARGE_INTEGER *)NewFileSizea, 1LL, v7, &v13, v12, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 997428LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 997428LL);
    }
    NtfsAcquireExclusiveScbEx(a1, a3, 0);
  }
  return 0LL;
}
