/*
 * XREFs of sub_18001B2F0 @ 0x18001B2F0
 * Callers:
 *     sub_18001B0F8 @ 0x18001B0F8 (sub_18001B0F8.c)
 *     sub_18002B980 @ 0x18002B980 (sub_18002B980.c)
 *     sub_18002C6BC @ 0x18002C6BC (sub_18002C6BC.c)
 *     sub_18002CCE4 @ 0x18002CCE4 (sub_18002CCE4.c)
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_18008AEEC @ 0x18008AEEC (sub_18008AEEC.c)
 *     sub_1802044E8 @ 0x1802044E8 (sub_1802044E8.c)
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 *     sub_1802118FC @ 0x1802118FC (sub_1802118FC.c)
 *     sub_1802EE6EC @ 0x1802EE6EC (sub_1802EE6EC.c)
 *     sub_1802EE70C @ 0x1802EE70C (sub_1802EE70C.c)
 *     sub_1803A68D0 @ 0x1803A68D0 (sub_1803A68D0.c)
 *     sub_1803A70DC @ 0x1803A70DC (sub_1803A70DC.c)
 *     sub_1803A7680 @ 0x1803A7680 (sub_1803A7680.c)
 *     sub_1803BBE9C @ 0x1803BBE9C (sub_1803BBE9C.c)
 *     sub_1803C15C0 @ 0x1803C15C0 (sub_1803C15C0.c)
 *     sub_1803C1620 @ 0x1803C1620 (sub_1803C1620.c)
 *     sub_1803C5D08 @ 0x1803C5D08 (sub_1803C5D08.c)
 *     sub_1803CC35C @ 0x1803CC35C (sub_1803CC35C.c)
 *     sub_1803CE384 @ 0x1803CE384 (sub_1803CE384.c)
 *     sub_1804D914C @ 0x1804D914C (sub_1804D914C.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 */

__int64 (__fastcall *__fastcall sub_18001B2F0(__int64 a1))(__int64)
{
  __int64 (__fastcall *result)(__int64); // rax

  result = (__int64 (__fastcall *)(__int64))qword_1806D5A68;
  if ( qword_1806D5A68 == -1 )
  {
    sub_18008B168(&qword_1806D5A68, "ImageList_Destroy");
    result = (__int64 (__fastcall *)(__int64))qword_1806D5A68;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64))result(a1);
  return result;
}
