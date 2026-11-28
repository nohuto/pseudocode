/*
 * XREFs of ??$AppendNumberString@K@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x180040E58
 * Callers:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18004241C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180055950 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x1800EE4B8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     swprintf_s @ 0x18000C998 (swprintf_s.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
_WORD *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<unsigned long>(
        _WORD *Src,
        const void **a2,
        unsigned int a3)
{
  __int16 v6; // dx
  wchar_t **v7; // rcx
  const wchar_t *v8; // r8
  __int64 v10; // [rsp+38h] [rbp-19h]
  wchar_t *Format[3]; // [rsp+40h] [rbp-11h] BYREF
  unsigned __int64 v12; // [rsp+58h] [rbp+7h]
  wchar_t Buffer[24]; // [rsp+60h] [rbp+Fh] BYREF

  HIWORD(v10) = -1;
  memset_0(Buffer, 0, 0x2AuLL);
  std::wstring::wstring((__int64)Format, a2);
  if ( Src[16] == 1 )
  {
    v6 = 88;
  }
  else
  {
    if ( Src[16] != 2 )
      goto LABEL_8;
    v6 = 111;
  }
  v7 = Format;
  if ( v12 >= 8 )
    v7 = (wchar_t **)Format[0];
  *((_WORD *)v7 + (__int64)Format[2] - 1) = v6;
LABEL_8:
  v8 = (const wchar_t *)Format;
  if ( v12 >= 8 )
    v8 = Format[0];
  if ( swprintf_s(Buffer, 0x15uLL, v8, a3) != -1 )
    Src = (_WORD *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  std::wstring::_Tidy_deallocate((__int64)Format);
  return Src;
}
