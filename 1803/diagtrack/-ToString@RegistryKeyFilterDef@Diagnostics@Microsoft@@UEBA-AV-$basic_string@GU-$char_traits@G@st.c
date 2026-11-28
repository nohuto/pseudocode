/*
 * XREFs of ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180126040
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DB1D4 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_tr.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@_N@Z @ 0x1800DD7C0 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011E488 (-ConvertOperationToString@Xml@Utils@Diagnostics@Microsoft@@SAJU-$optional@VComparisonOperator@Fi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(__int64 a1, __int64 a2)
{
  char *StringFromHive; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const unsigned __int16 *v10; // rdi
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  Microsoft::Diagnostics::WideStringStream *v13; // rax
  const unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  const unsigned __int16 *v16; // rdx
  char v17; // al
  _QWORD *v18; // r14
  _QWORD *i; // rbx
  const unsigned __int16 *v20; // rdi
  unsigned __int16 *v22[2]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-21h]
  unsigned __int64 v24; // [rsp+48h] [rbp-19h]
  unsigned __int16 *v25[2]; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int64 v26; // [rsp+60h] [rbp-1h]
  unsigned __int64 v27; // [rsp+68h] [rbp+7h]
  _BYTE v28[48]; // [rsp+70h] [rbp+Fh] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v28);
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive((char *)v22, *(_QWORD *)(a1 + 40), 0);
  v5 = *((_QWORD *)StringFromHive + 2);
  if ( *((_QWORD *)StringFromHive + 3) >= 8uLL )
    StringFromHive = *(char **)StringFromHive;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v28,
               (const unsigned __int16 *)StringFromHive,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\", 1uLL);
  std::wstring::_Tidy_deallocate((__int64)v22);
  v7 = (const unsigned __int16 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 72) >= 8uLL )
    v7 = *(const unsigned __int16 **)v7;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v28,
    v7,
    *(_QWORD *)(a1 + 64));
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v28, L" ", 1uLL);
  v10 = (const unsigned __int16 *)(a1 + 80);
  if ( *(_QWORD *)(a1 + 96) )
  {
    v23 = 0LL;
    v24 = 7LL;
    LOWORD(v22[0]) = 0;
    Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(*(_DWORD *)(a1 + 112), (char *)v22);
    v11 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)v28,
            L"[",
            1uLL);
    if ( *(_QWORD *)(a1 + 104) >= 8uLL )
      v10 = *(const unsigned __int16 **)v10;
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(v11, v10, *(_QWORD *)(a1 + 96));
    v13 = Microsoft::Diagnostics::WideStringStream::AppendString(v12, L" : ", 3uLL);
    v14 = (const unsigned __int16 *)v22;
    if ( v24 >= 8 )
      v14 = v22[0];
    v15 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, v14, v23);
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"] ", 2uLL);
    std::wstring::_Tidy_deallocate((__int64)v22);
  }
  if ( *(_BYTE *)(a1 + 192) )
    Microsoft::Diagnostics::WideStringStream::operator<<((Microsoft::Diagnostics::WideStringStream *)v28, 1u);
  v26 = 0LL;
  v27 = 7LL;
  LOWORD(v25[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::ConvertOperationToString(*(_QWORD *)(a1 + 116), (char *)v25, v8, v9) < 0 )
    std::wstring::operator=((char *)v25, qword_1802D6090);
  v16 = (const unsigned __int16 *)v25;
  if ( v27 >= 8 )
    v16 = v25[0];
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v28, v16, v26);
  if ( *(_BYTE *)(a1 + 116) && (unsigned int)(*(_DWORD *)(a1 + 120) - 10) > 1 )
  {
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v28, L" ", 1uLL);
    v17 = 1;
    v18 = *(_QWORD **)(a1 + 136);
    for ( i = (_QWORD *)*v18; i != v18; i = (_QWORD *)*i )
    {
      v20 = (const unsigned __int16 *)(i + 2);
      if ( !v17 )
        Microsoft::Diagnostics::WideStringStream::AppendString(
          (Microsoft::Diagnostics::WideStringStream *)v28,
          L", ",
          2uLL);
      if ( i[5] >= 8uLL )
        v20 = *(const unsigned __int16 **)v20;
      Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v28, v20, i[4]);
      v17 = 0;
    }
  }
  std::wstring::wstring(a2, (__int64)v28);
  std::wstring::_Tidy_deallocate((__int64)v25);
  std::wstring::_Tidy_deallocate((__int64)v28);
  return a2;
}
