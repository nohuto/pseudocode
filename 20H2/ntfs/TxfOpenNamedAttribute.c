/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C0262B70
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C02623C4 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C0117410 (NtfsAcquireSharedVcb.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // r14
  char v14; // r12
  PSLIST_ENTRY Scb; // rax
  __int64 v16; // rbx
  UNICODE_STRING v18; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v19[12]; // [rsp+80h] [rbp-88h] BYREF

  v18 = 0LL;
  memset(v19, 0, 0x58uLL);
  v10 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v10 + 96), 0);
  NtfsAcquireExclusiveFcb(a1, v10, 0LL, 0);
  v18.MaximumLength = 2 * a4;
  v18.Length = 2 * a4;
  v18.Buffer = a3;
  if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 0x80u, &v18, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    Scb = NtfsCreateScb(a1, v10, 128, (const void **)&v18, 0, 0LL, 0LL);
    v16 = (__int64)Scb;
    if ( Scb )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 2, 0LL, 0LL);
    if ( (*(_DWORD *)(v16 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v16, 0LL);
    NtfsReleaseFcbEx(a1, v10, 0);
    v13 = 0LL;
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
    v14 = 0;
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v12 = IoCopyDeviceObjectHint(a2, *Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v12 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2556255LL);
    v13 = v10;
    v14 = 1;
  }
  NtfsCleanupAttributeContext(v11, v19);
  if ( v13 )
    NtfsReleaseFcbEx(a1, v13, 0);
  if ( v14 )
    NtfsReleaseVcb(a1, *(_QWORD *)(v10 + 96));
  return v12;
}
