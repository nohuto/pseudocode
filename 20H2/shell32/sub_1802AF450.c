/*
 * XREFs of sub_1802AF450 @ 0x1802AF450
 * Callers:
 *     sub_18003E9F0 @ 0x18003E9F0 (sub_18003E9F0.c)
 * Callees:
 *     sub_180558BCC @ 0x180558BCC (sub_180558BCC.c)
 */

__int64 __fastcall sub_1802AF450(__int64 a1, void *a2)
{
  void **v2; // rbx
  void *v4; // rdx
  unsigned int v5; // ebx

  v2 = (void **)(a1 + 56);
  v4 = *(void **)(a1 + 56);
  if ( v4 == (void *)-1LL )
  {
    sub_180558BCC(a1 + 56);
    v4 = *v2;
  }
  v5 = 0;
  if ( v4 )
    return EqualSid(a2, v4);
  return v5;
}
