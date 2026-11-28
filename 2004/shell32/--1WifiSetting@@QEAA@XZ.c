/*
 * XREFs of ??1WifiSetting@@QEAA@XZ @ 0x180097BEC
 * Callers:
 *     _dynamic_atexit_destructor_for__c_retailDemoHotspot__ @ 0x18013D470 (_dynamic_atexit_destructor_for__c_retailDemoHotspot__.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall WifiSetting::~WifiSetting(WifiSetting *this)
{
  _BYTE *v1; // rcx
  const struct std::nothrow_t *v2; // rdx

  if ( (unsigned __int64)qword_1806D8298 >= 8 )
  {
    v1 = qword_1806D8280;
    v2 = (const struct std::nothrow_t *)(2 * qword_1806D8298 + 2);
    if ( (unsigned __int64)v2 >= 0x1000 )
    {
      v1 = (_BYTE *)*((_QWORD *)qword_1806D8280 - 1);
      v2 = (const struct std::nothrow_t *)(2 * qword_1806D8298 + 41);
      if ( (unsigned __int64)((_BYTE *)qword_1806D8280 - v1 - 8) > 0x1F )
      {
LABEL_11:
        _o__invalid_parameter_noinfo_noreturn(v1, v2);
        __debugbreak();
        JUMPOUT(0x1801761EALL);
      }
    }
    CZeroInitNew::operator delete(v1, v2);
  }
  unk_1806D8290 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_1806D8280) = 0;
  if ( (unsigned __int64)qword_1806D8278 >= 8 )
  {
    v1 = qword_1806D8260;
    v2 = (const struct std::nothrow_t *)(2 * qword_1806D8278 + 2);
    if ( (unsigned __int64)v2 >= 0x1000 )
    {
      v1 = (_BYTE *)*((_QWORD *)qword_1806D8260 - 1);
      v2 = (const struct std::nothrow_t *)(2 * qword_1806D8278 + 41);
      if ( (unsigned __int64)((_BYTE *)qword_1806D8260 - v1 - 8) > 0x1F )
        goto LABEL_11;
    }
    CZeroInitNew::operator delete(v1, v2);
  }
  unk_1806D8270 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_1806D8260) = 0;
}
