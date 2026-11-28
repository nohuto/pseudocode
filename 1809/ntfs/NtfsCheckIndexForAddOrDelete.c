/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x1C00EE42C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C00FB940 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C012DE30 (NtfsLoadSecurityDescriptor.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v8; // di
  KPROCESSOR_MODE v9; // r12
  unsigned int v10; // esi
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int v12; // [rsp+84h] [rbp-34h] BYREF
  _BYTE v13[8]; // [rsp+88h] [rbp-30h] BYREF
  __int64 v14; // [rsp+90h] [rbp-28h] BYREF

  v8 = 0;
  v14 = 0LL;
  v9 = NtfsEffectiveMode(a2);
  v10 = a4 & 0xFFFEFFF9;
  if ( (*(_BYTE *)(a5 + 104) & 0x10) == 0 )
    v10 = a4;
  if ( v10 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
    v8 = 1;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             a1,
                             1,
                             1,
                             v10,
                             0,
                             (__int64)&v14,
                             (__int64)FileObjectGenericMapping,
                             v9,
                             (__int64)v13,
                             0LL,
                             (__int64)&v12,
                             0LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        if ( v12 )
          NtfsStatusTraceAndDebugInternal(a1, v12, 2035842LL);
      }
      NtfsRaiseStatusInternal(a1, v12, 0, 0, 2035842LL);
    }
  }
  if ( v8 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 168));
}
