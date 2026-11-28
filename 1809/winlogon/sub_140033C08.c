/*
 * XREFs of sub_140033C08 @ 0x140033C08
 * Callers:
 *     sub_14003BDB0 @ 0x14003BDB0 (sub_14003BDB0.c)
 * Callees:
 *     sub_140051C68 @ 0x140051C68 (sub_140051C68.c)
 */

__int64 sub_140033C08()
{
  __int64 result; // rax

  if ( lpMem )
    return sub_140051C68(lpMem);
  return result;
}
