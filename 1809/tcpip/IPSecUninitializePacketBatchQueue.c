/*
 * XREFs of IPSecUninitializePacketBatchQueue @ 0x1C019B090
 * Callers:
 *     IPSecDestroySa @ 0x1C023BBEC (IPSecDestroySa.c)
 * Callees:
 *     LwUninitializeQueue @ 0x1C01585E0 (LwUninitializeQueue.c)
 */

__int64 __fastcall IPSecUninitializePacketBatchQueue(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 976);
  result = LwUninitializeQueue(*(_BYTE **)v1);
  *(_DWORD *)(v1 + 12) = 1;
  *(_QWORD *)(a1 + 976) = 0LL;
  return result;
}
