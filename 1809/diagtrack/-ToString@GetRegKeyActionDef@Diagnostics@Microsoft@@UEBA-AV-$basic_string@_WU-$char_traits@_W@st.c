/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801069C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAUHKEY__@@_N@Z @ 0x180105BBC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013F680 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(_QWORD *a1, _OWORD *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  char *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  char *StringFromHive; // rax
  char *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rax
  char *v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  _QWORD *v22; // rax
  char *v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  char *v29; // [rsp+28h] [rbp-19h] BYREF
  __int64 v30; // [rsp+30h] [rbp-11h]
  __int64 v31; // [rsp+38h] [rbp-9h]
  __int128 Src; // [rsp+40h] [rbp-1h] BYREF
  __m128i si128; // [rsp+50h] [rbp+Fh]
  char v34[32]; // [rsp+70h] [rbp+2Fh] BYREF

  v31 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v4 = (char *)Microsoft::Diagnostics::IActionDef::ToString(a1, v34);
  v7 = v4;
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v7 = *(char **)v4;
  v8 = *((_QWORD *)v4 + 2);
  v29 = v7;
  v30 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v29, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v34);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"GetRegKeyAction: ");
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(v34, a1[21], 1);
  v11 = StringFromHive;
  if ( *((_QWORD *)StringFromHive + 3) >= 8uLL )
    v11 = *(char **)StringFromHive;
  v12 = *((_QWORD *)StringFromHive + 2);
  v29 = v11;
  v30 = v12;
  v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"hive=");
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__int64)&v29, v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, (__int64)L", ");
  std::wstring::_Tidy_deallocate((__int64)v34);
  v17 = (char *)(a1 + 13);
  if ( a1[16] >= 8uLL )
    v17 = (char *)a1[13];
  v18 = a1[15];
  v29 = v17;
  v30 = v18;
  v19 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regKey=");
  v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, (__int64)&v29, v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, (__int64)L", ");
  v23 = (char *)(a1 + 17);
  if ( a1[20] >= 8uLL )
    v23 = (char *)a1[17];
  v24 = a1[19];
  v29 = v23;
  v30 = v24;
  v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regKeyValue=");
  Microsoft::Diagnostics::WideStringStream::AppendString(v25, (__int64)&v29, v26, v27);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
