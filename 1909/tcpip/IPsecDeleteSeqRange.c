/*
 * XREFs of IPsecDeleteSeqRange @ 0x1C0241E80
 * Callers:
 *     IPSecDestroySa @ 0x1C023FD14 (IPSecDestroySa.c)
 *     IPsecInsertNewSeqRange @ 0x1C0241F68 (IPsecInsertNewSeqRange.c)
 *     IPsecOptionalMergeSeqRangeWithNextRange @ 0x1C02420AC (IPsecOptionalMergeSeqRangeWithNextRange.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00A8A2C (WfpNamedPoolFree.c)
 */

__int64 __fastcall IPsecDeleteSeqRange(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax
  PVOID v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = (_QWORD *)*v2;
    v5 = v2;
    result = WfpNamedPoolFree(0x72657349u, &v5);
    --*(_DWORD *)(a1 + 8);
  }
  return result;
}
