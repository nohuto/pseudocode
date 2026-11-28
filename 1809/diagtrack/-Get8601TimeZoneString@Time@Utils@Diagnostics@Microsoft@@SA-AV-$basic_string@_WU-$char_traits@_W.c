/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180067DA8
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180067AEC (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(_OWORD *a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // esi
  signed int v4; // edi
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int16 v9; // dx
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int128 v15; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C8h]
  __int64 v18; // [rsp+48h] [rbp-C0h]
  __int128 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+78h] [rbp-90h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+98h] [rbp-70h] BYREF

  v18 = -2LL;
  memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
  DynamicTimeZoneInformation = GetDynamicTimeZoneInformation(&pTimeZoneInformation);
  Bias = pTimeZoneInformation.Bias;
  if ( DynamicTimeZoneInformation == 2 )
  {
    Bias = pTimeZoneInformation.DaylightBias + pTimeZoneInformation.Bias;
  }
  else if ( DynamicTimeZoneInformation == 1 )
  {
    Bias = pTimeZoneInformation.StandardBias + pTimeZoneInformation.Bias;
  }
  v4 = abs32(Bias);
  v5 = v4 / 60;
  v6 = v4 % 60;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v20);
  v9 = 43;
  if ( Bias >= 0 )
    v9 = 45;
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)&v20,
    v9,
    v7,
    v8);
  LOBYTE(v16) = 1;
  *(_DWORD *)((char *)&v16 + 2) = 2;
  HIWORD(v16) = 32;
  v17 = 2LL;
  LOBYTE(v15) = 1;
  *(_DWORD *)((char *)&v15 + 2) = 1;
  WORD3(v15) = 48;
  *((_QWORD *)&v15 + 1) = 0LL;
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v20, (__int64)&v15);
  v11 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)&v16);
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<(&v20, (__int64)L":");
  LOBYTE(v15) = 1;
  *(_DWORD *)((char *)&v15 + 2) = 2;
  WORD3(v15) = 32;
  *((_QWORD *)&v15 + 1) = 2LL;
  LOBYTE(v16) = 1;
  *(_DWORD *)((char *)&v16 + 2) = 1;
  HIWORD(v16) = 48;
  v17 = 0LL;
  v19 = v15;
  v15 = v16;
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v20, (__int64)&v15);
  v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)&v19);
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, v6);
  *a1 = v20;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v20) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v20);
  return a1;
}
