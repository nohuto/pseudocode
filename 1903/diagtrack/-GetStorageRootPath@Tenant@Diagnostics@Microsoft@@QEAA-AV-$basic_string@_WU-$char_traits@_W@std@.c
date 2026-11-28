/*
 * XREFs of ?GetStorageRootPath@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801DEAC4
 * Callers:
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E085C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@23@@Z @ 0x1801E0C18 (-DestroyPersistentState@SevilleTenant@Diagnostics@Microsoft@@AEAAXVEndpointUnregistrationReason@.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E1900 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::Tenant::GetStorageRootPath(__int64 a1, _OWORD *a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  _QWORD *appended; // rax
  _QWORD *v7; // rbx
  __int64 v8; // r8
  const char *v9; // r9
  __int128 v11; // [rsp+20h] [rbp-60h] BYREF
  __int64 v12; // [rsp+30h] [rbp-50h]
  _BYTE v13[16]; // [rsp+38h] [rbp-48h] BYREF
  __int128 Src; // [rsp+48h] [rbp-38h] BYREF
  __m128i si128; // [rsp+58h] [rbp-28h]

  v12 = -2LL;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  v11 = *(_OWORD *)&off_18029EF60;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v11, v4, v5);
  v7 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\");
  v11 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, v13);
  Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__int64)&v11, v8, v9);
  *a2 = Src;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  return a2;
}
