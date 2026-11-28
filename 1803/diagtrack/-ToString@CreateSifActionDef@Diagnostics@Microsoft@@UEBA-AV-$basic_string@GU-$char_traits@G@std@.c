/*
 * XREFs of ?ToString@CreateSifActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801E3F30
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180109530 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::ToString(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rax
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  __int64 v7; // rbx
  Microsoft::Diagnostics::WideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  _OWORD v11[2]; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v12[48]; // [rsp+48h] [rbp-40h] BYREF

  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v12);
  v4 = Microsoft::Diagnostics::IActionDef::ToString(a1, v11);
  v5 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(_OWORD **)v4;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)v12,
               (const unsigned __int16 *)v4,
               v5);
  Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"; ", 2uLL);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v7 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v11, (__int64 *)(a1 + 120));
  v8 = Microsoft::Diagnostics::WideStringStream::AppendString(
         (Microsoft::Diagnostics::WideStringStream *)v12,
         L"CreateSifAction: ",
         0x11uLL);
  v9 = *(_QWORD *)(v7 + 16);
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  Microsoft::Diagnostics::WideStringStream::AppendString(v8, (const unsigned __int16 *)v7, v9);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::wstring(a2, (__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return a2;
}
