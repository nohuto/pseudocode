/*
 * XREFs of ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@F@Z @ 0x18023577C
 * Callers:
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x1802359E4 (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     swprintf_s @ 0x18000C998 (swprintf_s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<short>(
        _QWORD *Src,
        const void **a2,
        __int16 a3)
{
  __int16 v6; // dx
  wchar_t **v7; // rcx
  const wchar_t *v8; // r8
  int v9; // eax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD v13[3]; // [rsp+28h] [rbp-29h] BYREF
  wchar_t *Format[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp+7h]
  wchar_t Buffer[24]; // [rsp+60h] [rbp+Fh] BYREF

  v13[2] = -2LL;
  memset_0(Buffer, 0, 0x2AuLL);
  std::wstring::wstring((__int64)Format, a2);
  if ( *((_WORD *)Src + 16) == 1 )
  {
    v6 = 88;
  }
  else
  {
    if ( *((_WORD *)Src + 16) != 2 )
      goto LABEL_8;
    v6 = 111;
  }
  v7 = Format;
  if ( v15 >= 8 )
    v7 = (wchar_t **)Format[0];
  *((_WORD *)v7 + (__int64)Format[2] - 1) = v6;
LABEL_8:
  v8 = (const wchar_t *)Format;
  if ( v15 >= 8 )
    v8 = Format[0];
  v9 = swprintf_s(Buffer, 0x15uLL, v8, (unsigned int)a3);
  if ( v9 != -1 )
  {
    v13[0] = Buffer;
    v13[1] = v9;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)v13, v10, v11);
  }
  std::wstring::_Tidy_deallocate((__int64)Format);
  return Src;
}
