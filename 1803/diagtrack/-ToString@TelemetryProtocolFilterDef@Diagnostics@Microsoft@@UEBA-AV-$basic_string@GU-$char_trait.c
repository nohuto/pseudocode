/*
 * XREFs of ?ToString@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18012A880
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E488 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::ToString(_QWORD *a1, __int64 a2)
{
  char v4; // r14
  const unsigned __int16 *v5; // rdx
  const unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  const unsigned __int16 *v9; // rdx
  _QWORD *v10; // r15
  _QWORD *i; // rbx
  const unsigned __int16 *v12; // rdi
  unsigned __int16 *v14[2]; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-11h]
  unsigned __int64 v16; // [rsp+58h] [rbp-9h]
  _BYTE v17[48]; // [rsp+60h] [rbp-1h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v17);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v4 = 1;
  v5 = (const unsigned __int16 *)(a1 + 7);
  if ( a1[10] >= 8uLL )
    v5 = *(const unsigned __int16 **)v5;
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v17, v5, a1[9]);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v17, L"[", 1uLL);
  v6 = (const unsigned __int16 *)(a1 + 11);
  if ( a1[14] >= 8uLL )
    v6 = *(const unsigned __int16 **)v6;
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v17, v6, a1[13]);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v17, L"] ", 2uLL);
  v15 = 0LL;
  v16 = 7LL;
  LOWORD(v14[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(a1[5], (char *)v14, v7, v8) < 0 )
    std::wstring::assign((char *)v14, &pwsz, 0LL);
  v9 = (const unsigned __int16 *)v14;
  if ( v16 >= 8 )
    v9 = v14[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v17, v9, v15);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v17, L" ", 1uLL);
  v10 = (_QWORD *)a1[16];
  for ( i = (_QWORD *)*v10; i != v10; i = (_QWORD *)*i )
  {
    v12 = (const unsigned __int16 *)(i + 2);
    if ( !v4 )
      Microsoft::Diagnostics::WideStringStream::AppendString(
        (Microsoft::Diagnostics::WideStringStream *)v17,
        L", ",
        2uLL);
    if ( i[5] >= 8uLL )
      v12 = *(const unsigned __int16 **)v12;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v17, v12, i[4]);
    v4 = 0;
  }
  std::wstring::operator=((_OWORD *)a2, (__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return a2;
}
