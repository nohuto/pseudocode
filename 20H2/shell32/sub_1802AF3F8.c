/*
 * XREFs of sub_1802AF3F8 @ 0x1802AF3F8
 * Callers:
 *     sub_18003E9F0 @ 0x18003E9F0 (sub_18003E9F0.c)
 * Callees:
 *     sub_1802AF5E4 @ 0x1802AF5E4 (sub_1802AF5E4.c)
 */

__int64 __fastcall sub_1802AF3F8(__int64 a1, void *a2)
{
  unsigned int v4; // edi
  void *v5; // rcx

  v4 = 0;
  sub_1802AF5E4();
  v5 = *(void **)(a1 + 40);
  if ( v5 )
    return EqualSid(v5, a2);
  return v4;
}
