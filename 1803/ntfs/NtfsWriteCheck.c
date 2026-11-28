/*
 * XREFs of NtfsWriteCheck @ 0x1C00A5B50
 * Callers:
 *     NtfsOpenAttribute @ 0x1C00F7700 (NtfsOpenAttribute.c)
 * Callees:
 *     NtfsEffectiveMode @ 0x1C00DFD00 (NtfsEffectiveMode.c)
 *     TxfAccessCheck @ 0x1C00F47E0 (TxfAccessCheck.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C011BD4C (NtfsLoadSecurityDescriptor.c)
 */

char __fastcall NtfsWriteCheck(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // esi
  int v7; // ebp
  struct _SECURITY_SUBJECT_CONTEXT *v8; // r14
  char v9; // bl
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v11; // bl
  char v13; // [rsp+C0h] [rbp+18h] BYREF
  char v14; // [rsp+C8h] [rbp+20h] BYREF

  v5 = a3;
  v7 = a1;
  v8 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL) + 8LL);
  if ( !*(_QWORD *)(a3 + 192) )
    NtfsLoadSecurityDescriptor(a1, a3);
  v9 = NtfsEffectiveMode(a4);
  SeLockSubjectContext(v8 + 1);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v11 = TxfAccessCheck(
          v7,
          a2,
          v5,
          (int)v8 + 32,
          1,
          0,
          1179926,
          0,
          0LL,
          (__int64)FileObjectGenericMapping,
          v9,
          (__int64)&v14,
          0LL,
          (__int64)&v13,
          (__int64)v8);
  SeUnlockSubjectContext(v8 + 1);
  return v11;
}
