/*
 * XREFs of sub_1804BBF24 @ 0x1804BBF24
 * Callers:
 *     sub_1804BAD64 @ 0x1804BAD64 (sub_1804BAD64.c)
 *     sub_1804BAF30 @ 0x1804BAF30 (sub_1804BAF30.c)
 *     sub_1804BB314 @ 0x1804BB314 (sub_1804BB314.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_1804BBF24(_WORD *a1)
{
  while ( *a1 && *a1 <= 0x20u )
    ++a1;
  return a1;
}
