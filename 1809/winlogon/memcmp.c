/*
 * XREFs of memcmp @ 0x1400395F6
 * Callers:
 *     sub_140004BB0 @ 0x140004BB0 (sub_140004BB0.c)
 *     sub_140004D10 @ 0x140004D10 (sub_140004D10.c)
 *     sub_140005200 @ 0x140005200 (sub_140005200.c)
 *     sub_140054AEC @ 0x140054AEC (sub_140054AEC.c)
 *     sub_140073E6C @ 0x140073E6C (sub_140073E6C.c)
 *     sub_14007B64C @ 0x14007B64C (sub_14007B64C.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  return __imp_memcmp(Buf1, Buf2, Size);
}
