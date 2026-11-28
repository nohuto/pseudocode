/*
 * XREFs of NtfsEncryptBuffers @ 0x1C0044764
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C0002648 (NtfsPrepareComplexBuffers.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C0011AC0 (NtfsPrepareSimpleBuffers.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002FC90 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2 @ 0x1C0043024 (McTemplateK0ixqzr2.c)
 */

ULONG __fastcall NtfsEncryptBuffers(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  ULONG result; // eax
  struct _MCGEN_TRACE_CONTEXT *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  if ( a4 )
  {
    v10 = a3;
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))qword_1C008F2D8)(a5, a6, &v10);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
      return McTemplateK0ixqzr2(
               v8,
               &EFS_LEGACY_WRITE_FILE,
               v9,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 440LL),
               *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL));
  }
  return result;
}
