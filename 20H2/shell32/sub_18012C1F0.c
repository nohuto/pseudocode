/*
 * XREFs of sub_18012C1F0 @ 0x18012C1F0
 * Callers:
 *     sub_18012C1CC @ 0x18012C1CC (sub_18012C1CC.c)
 * Callees:
 *     sub_180286C28 @ 0x180286C28 (sub_180286C28.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18012C1F0(__int64 a1, _QWORD *a2)
{
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 && std::basic_streambuf<unsigned short>::pptr(a1) )
  {
    std::basic_streambuf<unsigned short>::pbase(a1);
    std::basic_streambuf<unsigned short>::pptr(a1);
LABEL_7:
    sub_180286C28(a2);
    return a2;
  }
  if ( (*(_BYTE *)(a1 + 112) & 4) == 0 && std::basic_streambuf<unsigned short>::gptr(a1) )
  {
    std::basic_streambuf<unsigned short>::eback(a1);
    std::basic_streambuf<unsigned short>::egptr(a1);
    goto LABEL_7;
  }
  return a2;
}
