/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801711B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18016E180 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180171440 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  wchar_t *v3; // rdx
  char **v4; // rax
  __int64 v5; // rcx
  int v6; // r9d
  int v7[4]; // [rsp+48h] [rbp-9h] BYREF
  int v8[4]; // [rsp+58h] [rbp+7h] BYREF
  __int128 v9; // [rsp+68h] [rbp+17h]
  char *v10[4]; // [rsp+78h] [rbp+27h] BYREF

  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  std::wstring::wstring(v10, v3);
  v4 = v10;
  if ( v10[3] >= (char *)8 )
    v4 = (char **)v10[0];
  *(_QWORD *)v7 = v4;
  *(char **)&v7[2] = v10[2];
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((char *)this + 24, v7);
  *(_OWORD *)v8 = 0LL;
  v9 = 0LL;
  v8[0] = 0;
  LOBYTE(v8[1]) = 0;
  v8[2] = 0;
  LOBYTE(v8[3]) = 0;
  LODWORD(v9) = 0;
  BYTE4(v9) = 0;
  DWORD2(v9) = 0;
  BYTE12(v9) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)v8;
  *(_OWORD *)((char *)this + 40) = v9;
  if ( *((_BYTE *)this + 57) )
  {
    v6 = *((unsigned __int8 *)this + 56);
    *(_OWORD *)v7 = *(_OWORD *)&off_1802D8CE8;
    *(_OWORD *)v8 = *(_OWORD *)&off_1802D8CD8;
    Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v8, (__m128i *)v7, v6, 0);
  }
  else
  {
    *(_OWORD *)v8 = *(_OWORD *)&off_1802D8CE8;
    *(_OWORD *)v7 = *(_OWORD *)&off_1802D8CD8;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v5, (__m128i *)v7, (__m128i *)v8);
  }
  *((_WORD *)this + 28) = 0;
  std::wstring::_Tidy_deallocate((__int64)v10);
}
