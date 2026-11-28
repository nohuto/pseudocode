/*
 * XREFs of TxfOpenNamedAttribute @ 0x1C0237134
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C02369B4 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall TxfOpenNamedAttribute(__int64 a1, __int64 a2, WCHAR *a3, __int16 a4, HANDLE *a5, PVOID *Object)
{
  char v10; // r12
  __int64 v11; // r15
  __int64 v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // r14
  __int16 *Scb; // rax
  __int64 v16; // rbx
  UNICODE_STRING v18; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+70h] [rbp-98h]
  _QWORD v20[12]; // [rsp+80h] [rbp-88h] BYREF

  v10 = 0;
  v19 = 0LL;
  *(_QWORD *)&v18.Length = 0LL;
  v18.Buffer = 0LL;
  memset(v20, 0, 0x58uLL);
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 168LL);
  v19 = v11;
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(v11 + 96), 0);
  NtfsAcquireExclusiveFcb(a1, v11, 0LL, 0);
  *(_DWORD *)&v18.MaximumLength = (unsigned __int16)(2 * a4);
  v18.Length = 2 * a4;
  v18.Buffer = a3;
  if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 128, &v18, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    Scb = NtfsCreateScb(a1, v11, 128, (const void **)&v18, 0, 0LL, 0LL);
    v16 = (__int64)Scb;
    if ( Scb )
      *a5 = NtfsCreateInternalAttributeStream(a1, (__int64)Scb, 0, 2, 0LL, 0LL);
    if ( (*(_DWORD *)(v16 + 184) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, v16, 0LL);
    NtfsReleaseFcbEx(a1, v11, 0);
    v14 = 0LL;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2160LL));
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
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 2160LL));
  return v13;
}
