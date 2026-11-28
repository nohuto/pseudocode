/*
 * XREFs of sub_140006BD0 @ 0x140006BD0
 * Callers:
 *     sub_1400066B0 @ 0x1400066B0 (sub_1400066B0.c)
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_1400503C8 @ 0x1400503C8 (sub_1400503C8.c)
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 *     sub_140051C68 @ 0x140051C68 (sub_140051C68.c)
 * Callees:
 *     sub_140050A74 @ 0x140050A74 (sub_140050A74.c)
 */

_QWORD *__fastcall sub_140006BD0(HANDLE *a1, _QWORD *a2)
{
  HANDLE v2; // rdi
  DWORD v4; // eax
  HANDLE v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, 0);
  v5 = 0LL;
  if ( v4 == 258 )
    goto LABEL_5;
  if ( v4 )
  {
    if ( v4 != 128 )
    {
      sub_140050A74(retaddr, 2893LL);
      JUMPOUT(0x14004A99ALL);
    }
LABEL_5:
    if ( (v4 & 0xFFFFFF7F) != 0 )
      goto LABEL_4;
  }
  v5 = v2;
LABEL_4:
  *a2 = v5;
  return a2;
}
