/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180058E2C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180055950 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180058AC8 (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(_OWORD *a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // esi
  signed int v4; // edi
  unsigned int v5; // ebx
  unsigned int v6; // edi
  unsigned __int16 v7; // dx
  __int64 v8; // rax
  _WORD *v9; // rax
  __int64 v10; // rax
  _WORD *v11; // rax
  __int128 v13; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v14; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h]
  __int128 v16; // [rsp+50h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A8h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+88h] [rbp-80h] BYREF

  v15 = -2LL;
  *(_QWORD *)&v14 = a1;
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
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v16);
  v7 = 43;
  if ( Bias >= 0 )
    v7 = 45;
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString((Microsoft::Diagnostics::WideStringStream *)&v16, v7);
  LOBYTE(v14) = 1;
  *(_DWORD *)((char *)&v14 + 2) = 1;
  WORD3(v14) = 48;
  *((_QWORD *)&v14 + 1) = 0LL;
  LOBYTE(v13) = 1;
  *(_DWORD *)((char *)&v13 + 2) = 2;
  WORD3(v13) = 32;
  *((_QWORD *)&v13 + 1) = 2LL;
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v16, (__int64)&v14);
  v9 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)&v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<(&v16, (__int64)L":");
  LOBYTE(v13) = 1;
  *(_DWORD *)((char *)&v13 + 2) = 1;
  WORD3(v13) = 48;
  *((_QWORD *)&v13 + 1) = 0LL;
  LOBYTE(v14) = 1;
  *(_DWORD *)((char *)&v14 + 2) = 2;
  WORD3(v14) = 32;
  *((_QWORD *)&v14 + 1) = 2LL;
  v10 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v16, (__int64)&v13);
  v13 = v14;
  v11 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v10, (__int64)&v13);
  Microsoft::Diagnostics::WideStringStream::operator<<(v11, v6);
  *a1 = v16;
  a1[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v16) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v16);
  return a1;
}
