/*
 * XREFs of ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180126E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  const unsigned __int16 *v4; // rdx
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  __int128 v9; // [rsp+28h] [rbp-38h] BYREF
  __m128i si128; // [rsp+38h] [rbp-28h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v9);
  v4 = (const unsigned __int16 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v9,
    v4,
    *(_QWORD *)(a1 + 56));
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v9, L" ", 1uLL);
  v5 = L"exists";
  if ( !*(_BYTE *)(a1 + 72) )
    v5 = L"doesn't exist";
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v9,
    v5,
    (-(__int64)(*(_BYTE *)(a1 + 72) != 0) & 0xFFFFFFFFFFFFFFF9uLL) + 13);
  if ( *(_BYTE *)(a1 + 72) )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)&v9,
      L" AND ",
      5uLL);
    if ( *(_BYTE *)(a1 + 73) )
    {
      v6 = 7LL;
      v7 = L"running";
    }
    else
    {
      v6 = 11LL;
      v7 = L"not running";
    }
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v9, v7, v6);
  }
  *a2 = v9;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v9) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v9);
  return a2;
}
