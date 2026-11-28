/*
 * XREFs of ?ToString@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18027D040
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180164D50 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18016F5D8 (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
_OWORD *__fastcall Microsoft::Diagnostics::GetRegKeyActionDef::ToString(_QWORD *a1, _OWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rax
  _QWORD *appended; // rax
  _QWORD *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  char *v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rax
  const char *v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  _QWORD *v23; // rdx
  unsigned __int128 v25; // [rsp+28h] [rbp-49h] BYREF
  __int64 v26; // [rsp+38h] [rbp-39h]
  char v27[16]; // [rsp+40h] [rbp-31h] BYREF
  __m128i si128; // [rsp+50h] [rbp-21h]
  __int128 Src; // [rsp+60h] [rbp-11h] BYREF
  __m128i v30; // [rsp+70h] [rbp-1h]
  _OWORD v31[2]; // [rsp+90h] [rbp+1Fh] BYREF

  v26 = -2LL;
  *(_QWORD *)&v25 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v27 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(a1[21], 1, v27) < 0 )
    std::wstring::assign(v27, L"<invalid hive>", 0xEuLL);
  v4 = Microsoft::Diagnostics::IActionDef::ToString((__int64)a1, v31);
  v7 = v4;
  if ( v4[3] >= 8uLL )
    v7 = (_QWORD *)*v4;
  v8 = v4[2];
  *(_QWORD *)&v25 = v7;
  *((_QWORD *)&v25 + 1) = v8;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v25, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"; ");
  std::wstring::_Tidy_deallocate((__int64)v31);
  Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"GetRegKeyAction: ");
  v10 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"hive=");
  v13 = v27;
  if ( si128.m128i_i64[1] >= 8uLL )
    v13 = *(char **)v27;
  *(_QWORD *)&v25 = v13;
  *((_QWORD *)&v25 + 1) = si128.m128i_i64[0];
  v14 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, (__int64)&v25, v11, v12);
  Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L", ");
  v15 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regKey=");
  v17 = (__int64)(a1 + 13);
  if ( a1[16] >= 8uLL )
    v17 = a1[13];
  v18 = a1[15];
  *(_QWORD *)&v25 = v17;
  *((_QWORD *)&v25 + 1) = v18;
  v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__int64)&v25, v17, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, (__int64)L", ");
  v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(&Src, (__int64)L"regKeyValue=");
  v23 = a1 + 17;
  if ( a1[20] >= 8uLL )
    v23 = (_QWORD *)a1[17];
  v25 = __PAIR128__(a1[19], (unsigned __int64)v23);
  Microsoft::Diagnostics::WideStringStream::AppendString(v20, (__int64)&v25, v21, v22);
  *a2 = Src;
  a2[1] = v30;
  v30 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)v27);
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
