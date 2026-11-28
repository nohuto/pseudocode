/*
 * XREFs of ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180124400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E488 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::ToString(__int64 a1, _OWORD *a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  char v7; // di
  const unsigned __int16 *v8; // rdx
  const unsigned __int16 *v9; // rdx
  _QWORD *v10; // r15
  _QWORD *i; // rbx
  const unsigned __int16 *v12; // rsi
  unsigned __int16 *v14[2]; // [rsp+30h] [rbp-41h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-31h]
  unsigned __int64 v16; // [rsp+48h] [rbp-29h]
  __int128 v17; // [rsp+50h] [rbp-21h] BYREF
  __m128i si128; // [rsp+60h] [rbp-11h]
  unsigned __int16 *v19[2]; // [rsp+80h] [rbp+Fh] BYREF
  unsigned __int64 v20; // [rsp+90h] [rbp+1Fh]
  unsigned __int64 v21; // [rsp+98h] [rbp+27h]

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v17);
  v4 = (const unsigned __int16 *)(a1 + 40);
  if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    v4 = *(const unsigned __int16 **)v4;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)&v17,
    v4,
    *(_QWORD *)(a1 + 56));
  v7 = 1;
  if ( *(_BYTE *)(a1 + 144) && (unsigned int)(*(_DWORD *)(a1 + 148) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v17, L"[", 1uLL);
    v20 = 0LL;
    v21 = 7LL;
    LOWORD(v19[0]) = 0;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)a1 + 40LL))(
      a1,
      *(_QWORD *)(a1 + 136),
      v19);
    v8 = (const unsigned __int16 *)v19;
    if ( v21 >= 8 )
      v8 = v19[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v17, v8, v20);
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)&v17,
      L"] ",
      2uLL);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  if ( *(_BYTE *)(a1 + 152) )
    Microsoft::Diagnostics::WideStringStream::operator<<((Microsoft::Diagnostics::WideStringStream *)&v17, 1u);
  v15 = 0LL;
  v16 = 7LL;
  LOWORD(v14[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 144), (char *)v14, v5, v6) < 0 )
    std::wstring::operator=((char *)v14, qword_1802D6070);
  v9 = (const unsigned __int16 *)v14;
  if ( v16 >= 8 )
    v9 = v14[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v17, v9, v15);
  if ( *(_BYTE *)(a1 + 144) && (unsigned int)(*(_DWORD *)(a1 + 148) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v17, L" ", 1uLL);
    v10 = *(_QWORD **)(a1 + 80);
    for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
    {
      v12 = (const unsigned __int16 *)(i + 2);
      if ( !v7 )
        Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)&v17,
          L", ",
          2uLL);
      if ( i[5] >= 8uLL )
        v12 = *(const unsigned __int16 **)v12;
      Microsoft::Diagnostics::WideStringStream::AppendString(
        (Microsoft::Diagnostics::WideStringStream *)&v17,
        v12,
        i[4]);
      v7 = 0;
    }
  }
  *a2 = v17;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v17) = 0;
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)&v17);
  return a2;
}
