/*
 * XREFs of NtOfsQueryLength @ 0x1C015E120
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010382C (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     EfsReadEfsData @ 0x1C028A474 (EfsReadEfsData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtOfsQueryLength(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbx

  v1 = a1 + 144;
  v3 = a1 + 104;
  FsRtlAcquireHeaderMutex(a1 + 104, a1 + 144);
  v4 = *(_QWORD *)(a1 + 32);
  FsRtlReleaseHeaderMutex(v3, v1);
  return v4;
}
