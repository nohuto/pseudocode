/*
 * XREFs of ??$CreateCvFromGuid@$0M@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x6990589D
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x698EFA5C (--0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QAE@XZ @ 0x69905848 (--0TraceLoggingCorrelationVector@@QAE@XZ.c)
 * Callees:
 *     ??$Base64Encode@$0IB@@TLV@@YGXPBEIAAY0IB@D@Z @ 0x6990590C (--$Base64Encode@$0IB@@TLV@@YGXPBEIAAY0IB@D@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall TraceLoggingCorrelationVector::CreateCvFromGuid<12>(_BYTE *this, char a2, int a3, int a4, int a5)
{
  int result; // eax
  size_t v7; // [esp-4h] [ebp-2Ch]

  LODWORD(v7) = 129;
  this[129] = 17;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 19;
  memset(this, 0, v7);
  result = TLV::Base64Encode<129>(this);
  *((_WORD *)this + 8) = 46;
  return result;
}
