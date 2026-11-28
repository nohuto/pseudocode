/*
 * XREFs of ??$AppendNumberString@K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800515BC
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18005278C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800F4A14 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     swprintf_s @ 0x18000CB74 (swprintf_s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<unsigned long>(
        _QWORD *Src,
        __m128i *a2,
        unsigned int a3)
{
  __m128i v6; // xmm1
  __int16 v7; // dx
  wchar_t **v8; // rcx
  const wchar_t *v9; // r8
  int v10; // eax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD v14[3]; // [rsp+28h] [rbp-29h] BYREF
  wchar_t *Format[2]; // [rsp+40h] [rbp-11h] BYREF
  __m128i si128; // [rsp+50h] [rbp-1h]
  wchar_t Buffer[24]; // [rsp+60h] [rbp+Fh] BYREF

  v14[2] = -2LL;
  memset_0(Buffer, 0, 0x2AuLL);
  v6 = *a2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Format[0]) = 0;
  std::wstring::assign((char *)Format, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  if ( *((_WORD *)Src + 16) == 1 )
  {
    v7 = 88;
  }
  else
  {
    if ( *((_WORD *)Src + 16) != 2 )
      goto LABEL_8;
    v7 = 111;
  }
  v8 = Format;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (wchar_t **)Format[0];
  *((_WORD *)v8 + si128.m128i_i64[0] - 1) = v7;
LABEL_8:
  v9 = (const wchar_t *)Format;
  if ( si128.m128i_i64[1] >= 8uLL )
    v9 = Format[0];
  v10 = swprintf_s(Buffer, 0x15uLL, v9, a3);
  if ( v10 != -1 )
  {
    v14[0] = Buffer;
    v14[1] = v10;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v14, v11, v12);
  }
  std::wstring::_Tidy_deallocate((__int64)Format);
  return Src;
}
