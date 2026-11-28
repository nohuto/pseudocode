/*
 * XREFs of sub_1804AF354 @ 0x1804AF354
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_1804AFB60 @ 0x1804AFB60 (sub_1804AFB60.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1804AF354(__int64 a1)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *(_QWORD *)(a1 + 424);
  result = 0;
  if ( v1 )
    return *(_BYTE *)(v1 + 1085) != 0;
  return result;
}
