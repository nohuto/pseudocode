/*
 * XREFs of ?ToString@CreateSifActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18024FF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18013F680 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::ToString(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v19; // [rsp+28h] [rbp-19h] BYREF
  __int64 v20; // [rsp+30h] [rbp-11h]
  __int64 v21; // [rsp+38h] [rbp-9h]
  _OWORD v22[2]; // [rsp+40h] [rbp-1h] BYREF
  _QWORD Src[6]; // [rsp+60h] [rbp+1Fh] BYREF

  v21 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v22);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  v19 = v7;
  v20 = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v19, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v22);
  v10 = a1 + 13;
  if ( a1[16] >= 0x10uLL )
    v10 = (_QWORD *)a1[13];
  v11 = a1[15];
  v19 = v10;
  v20 = v11;
  v12 = (_QWORD *)Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(
                    (__int64)v22,
                    (__int64)&v19,
                    0xFDE9u);
  v13 = v12;
  if ( v12[3] >= 8uLL )
    v13 = (_QWORD *)*v12;
  v14 = v12[2];
  v19 = v13;
  v20 = v14;
  v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, (__int64)L"CreateSifAction: ");
  Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v19, v16, v17);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::wstring(a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
