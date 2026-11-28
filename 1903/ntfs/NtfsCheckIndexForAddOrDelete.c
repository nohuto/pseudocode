/*
 * XREFs of NtfsCheckIndexForAddOrDelete @ 0x1C00D0264
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAccessCheck @ 0x1C00F6EB0 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C014A684 (NtfsLoadSecurityDescriptor.c)
 */

void __fastcall NtfsCheckIndexForAddOrDelete(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  char v8; // di
  char v9; // r12
  unsigned int v10; // esi
  __int64 v11; // rax
  __int64 v12; // r15
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int v14; // [rsp+84h] [rbp-34h] BYREF
  _BYTE v15[8]; // [rsp+88h] [rbp-30h] BYREF
  __int64 v16; // [rsp+90h] [rbp-28h] BYREF

  v8 = 0;
  v16 = 0LL;
  v9 = NtfsEffectiveMode(a2);
  v10 = a4 & 0xFFFEFFF9;
  if ( (*(_BYTE *)(a5 + 104) & 0x10) == 0 )
    v10 = a4;
  if ( v10 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
    v8 = 1;
    v11 = *(_QWORD *)(a1 + 392);
    if ( v11 )
      v12 = *(_QWORD *)(v11 + 232);
    else
      LODWORD(v12) = 0;
    FileObjectGenericMapping = IoGetFileObjectGenericMapping();
    if ( !(unsigned __int8)TxfAccessCheck(
                             a1,
                             v12,
                             a3,
                             *(_QWORD *)(a1 + 200),
                             1,
                             1,
                             v10,
                             0,
                             (__int64)&v16,
                             (__int64)FileObjectGenericMapping,
                             v9,
                             (__int64)v15,
                             0LL,
                             (__int64)&v14,
                             0LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        if ( v14 )
          NtfsStatusTraceAndDebugInternal(a1, v14, 2035800LL);
      }
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 2035800LL);
    }
  }
  if ( v8 )
    SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
}
