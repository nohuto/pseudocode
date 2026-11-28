/*
 * XREFs of ??$CreateCvFromGuid@$0BA@@TraceLoggingCorrelationVector@@AAEXU_GUID@@@Z @ 0x69A39CBC
 * Callers:
 *     ??0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x69A3AD6C (--0TraceLoggingCorrelationVector@@QAE@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 * Callees:
 *     ??$Base64Encode@$0IB@@TLV@@YGXPBEIAAY0IB@D@Z @ 0x6990590C (--$Base64Encode@$0IB@@TLV@@YGXPBEIAAY0IB@D@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char __thiscall TraceLoggingCorrelationVector::CreateCvFromGuid<16>(_BYTE *this, int a2, int a3, int a4, int a5)
{
  char result; // al
  size_t v7; // [esp-4h] [ebp-2Ch]
  _DWORD v8[5]; // [esp+10h] [ebp-18h] BYREF

  v8[0] = a2;
  LODWORD(v7) = 129;
  this[129] = 23;
  v8[1] = a3;
  v8[2] = a4;
  v8[3] = a5;
  *((_DWORD *)this + 34) = 0;
  *((_DWORD *)this + 35) = 25;
  memset(this, 0, v7);
  result = TLV::Base64Encode<129>((unsigned __int8 *)v8, 0x10u, (int)this);
  *((_WORD *)this + 11) = 46;
  return result;
}
