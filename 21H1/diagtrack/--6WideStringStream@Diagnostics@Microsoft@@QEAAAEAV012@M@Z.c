/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@M@Z @ 0x180269ADC
 * Callers:
 *     ??$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBM_N@Z @ 0x1802694C8 (--$WriteInfoElement@M@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     swprintf_s @ 0x180164AEC (swprintf_s.c)
 */

unsigned __int64 *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(unsigned __int64 *Src, float a2)
{
  int v3; // eax
  __int64 v4; // r8
  const char *v5; // r9
  __m128i v7; // [rsp+20h] [rbp-2E8h] BYREF
  wchar_t Buffer[352]; // [rsp+30h] [rbp-2D8h] BYREF

  v3 = swprintf_s(Buffer, 0x15DuLL, L"%f", a2);
  if ( v3 == -1 )
    return Src;
  v7.m128i_i64[0] = (__int64)Buffer;
  v7.m128i_i64[1] = v3;
  return Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v7, v4, v5);
}
