/*
 * XREFs of ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801726F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  __int64 v7; // rax
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-50h] BYREF
  __int128 Src; // [rsp+38h] [rbp-38h] BYREF
  __m128i si128; // [rsp+48h] [rbp-28h]

  v11[2] = -2LL;
  v11[0] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v6 = a1 + 56;
  if ( *(_QWORD *)(a1 + 80) >= 8uLL )
    v6 = *(_QWORD *)(a1 + 56);
  v7 = *(_QWORD *)(a1 + 72);
  v11[0] = v6;
  v11[1] = v7;
  Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)v11, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" ");
  v8 = L"exists";
  if ( !*(_BYTE *)(a1 + 88) )
    v8 = L"doesn't exist";
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)v8);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L" AND ");
    v9 = L"running";
    if ( !*(_BYTE *)(a1 + 89) )
      v9 = L"not running";
    Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)v9);
  }
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
