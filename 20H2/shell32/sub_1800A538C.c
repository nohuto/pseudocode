/*
 * XREFs of sub_1800A538C @ 0x1800A538C
 * Callers:
 *     sub_18013EE50 @ 0x18013EE50 (sub_18013EE50.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 sub_1800A538C()
{
  _BYTE *v0; // rcx
  __int64 result; // rax
  __int64 v2; // rdx

  if ( (unsigned __int64)qword_1806D82A8 >= 8 )
  {
    v0 = qword_1806D8290;
    if ( (unsigned __int64)(2 * qword_1806D82A8 + 2) >= 0x1000 )
    {
      v0 = (_BYTE *)*((_QWORD *)qword_1806D8290 - 1);
      v2 = 2 * qword_1806D82A8 + 41;
      if ( (unsigned __int64)((_BYTE *)qword_1806D8290 - v0 - 8) > 0x1F )
      {
LABEL_11:
        o__invalid_parameter_noinfo_noreturn(v0, v2);
        __debugbreak();
        JUMPOUT(0x1801854DELL);
      }
    }
    result = sub_180111ECC(v0);
  }
  unk_1806D82A0 = _mm_load_si128((const __m128i *)&xmmword_1806094D0);
  LOWORD(qword_1806D8290) = 0;
  if ( (unsigned __int64)qword_1806D8288 >= 8 )
  {
    v0 = qword_1806D8270;
    if ( (unsigned __int64)(2 * qword_1806D8288 + 2) >= 0x1000 )
    {
      v0 = (_BYTE *)*((_QWORD *)qword_1806D8270 - 1);
      v2 = 2 * qword_1806D8288 + 41;
      if ( (unsigned __int64)((_BYTE *)qword_1806D8270 - v0 - 8) > 0x1F )
        goto LABEL_11;
    }
    result = sub_180111ECC(v0);
  }
  unk_1806D8280 = _mm_load_si128((const __m128i *)&xmmword_1806094D0);
  LOWORD(qword_1806D8270) = 0;
  return result;
}
