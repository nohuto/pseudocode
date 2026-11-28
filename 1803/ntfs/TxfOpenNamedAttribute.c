/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C02036D8
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C0202F40 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  char v10; // r12
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // r14
  __int16 *Scb; // rax
  int v16; // r9d
  __int64 v17; // rbx
  UNICODE_STRING v19; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v20[12]; // [rsp+80h] [rbp-88h] BYREF

  v10 = 0;
  memset(v20, 0, 0x58uLL);
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v11 + 88), 0);
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  v19.MaximumLength = 2 * a4;
  v19.Length = 2 * a4;
  v19.Buffer = a3;
  if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0x80u, &v19, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    Scb = NtfsCreateScb(a1, v11, 128, (const void **)&v19, 0, 0LL, 0LL);
    v17 = (__int64)Scb;
    if ( Scb )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 2, 0LL, 0LL);
    if ( (*(_DWORD *)(v17 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v17, 0LL, v16);
    NtfsReleaseFcbEx(a1, v11, 0);
    v14 = 0LL;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 2152LL));
    ObReferenceObjectByHandle(*a5, 0, (POBJECT_TYPE)IoFileObjectType, 0, Object, 0LL);
    v13 = IoCopyDeviceObjectHint(a2, *Object);
    ObfDereferenceObject(*Object);
  }
  else
  {
    v13 = -1073741772;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2556255LL);
    v14 = v11;
    v10 = 1;
  }
  NtfsCleanupAttributeContext(v12, v20);
  if ( v14 )
    NtfsReleaseFcbEx(a1, v14, 0);
  if ( v10 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 88) + 2152LL));
  return v13;
}
