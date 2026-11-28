/*
 * XREFs of ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180053F9C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180037BF8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180038134 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180050F08 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Utils::Time::Get8601TimeZoneString(_OWORD *a1)
{
  DWORD DynamicTimeZoneInformation; // eax
  LONG Bias; // ecx
  unsigned __int16 v4; // bx
  signed int v5; // esi
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  __int64 v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  __int128 v14; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v15; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h]
  __int128 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v19; // [rsp+78h] [rbp-90h]
  unsigned __int16 v20; // [rsp+8Ah] [rbp-7Eh]
  unsigned __int64 v21; // [rsp+90h] [rbp-78h]
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+98h] [rbp-70h] BYREF

  v16 = -2LL;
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
  v4 = 43;
  if ( Bias >= 0 )
    v4 = 45;
  v5 = abs32(Bias);
  v6 = v5 / 60;
  v7 = v5 % 60;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v18);
  v8 = 1LL;
  if ( v21 > 1 )
    v8 = v21;
  std::wstring::reserve((char **)&v18, ((v8 + v19) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  if ( v21 )
  {
    if ( v21 > 1 )
      std::wstring::append((__int64)&v18, v21 - 1, v20);
    std::wstring::push_back((const void **)&v18, v4);
    v21 = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)&v18, v4);
  }
  LOBYTE(v14) = 1;
  *(_DWORD *)((char *)&v14 + 2) = 2;
  WORD3(v14) = 32;
  *((_QWORD *)&v14 + 1) = 2LL;
  v15 = v14;
  LOBYTE(v14) = 1;
  *(_DWORD *)((char *)&v14 + 2) = 1;
  WORD3(v14) = 48;
  *((_QWORD *)&v14 + 1) = 0LL;
  v9 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v18, (__int64)&v14);
  v10 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                      v9,
                                                      (__int64)&v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v10, v6);
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)&v18, L":", 1uLL);
  LOBYTE(v14) = 1;
  *(_DWORD *)((char *)&v14 + 2) = 2;
  WORD3(v14) = 32;
  *((_QWORD *)&v14 + 1) = 2LL;
  v17 = v14;
  LOBYTE(v14) = 1;
  *(_DWORD *)((char *)&v14 + 2) = 1;
  WORD3(v14) = 48;
  *((_QWORD *)&v14 + 1) = 0LL;
  v15 = (unsigned __int64)v14;
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v18, (__int64)&v15);
  v12 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                      v11,
                                                      (__int64)&v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, v7);
  *a1 = v18;
  a1[1] = v19;
  *(_QWORD *)&v19 = 0LL;
  *((_QWORD *)&v19 + 1) = 7LL;
  LOWORD(v18) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v18);
  return a1;
}
