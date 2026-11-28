/*
 * XREFs of sub_14007B64C @ 0x14007B64C
 * Callers:
 *     sub_14007B874 @ 0x14007B874 (sub_14007B874.c)
 *     sub_14007C928 @ 0x14007C928 (sub_14007C928.c)
 * Callees:
 *     memcmp @ 0x1400395F6 (memcmp.c)
 */

int __fastcall sub_14007B64C(void *Buf1, void *Buf2)
{
  size_t LengthSid; // rbx
  DWORD v5; // eax

  LengthSid = GetLengthSid(Buf1);
  v5 = GetLengthSid(Buf2);
  if ( (unsigned int)LengthSid < v5 )
    return -1;
  if ( (_DWORD)LengthSid == v5 )
    return memcmp(Buf1, Buf2, LengthSid);
  return 1;
}
