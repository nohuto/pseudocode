/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180168040
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801655C0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180168290 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  __int64 v3; // r8
  __int64 v4; // r9
  wchar_t *v5; // rdx
  char **v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r9
  int v10[4]; // [rsp+48h] [rbp-9h] BYREF
  int v11[4]; // [rsp+58h] [rbp+7h] BYREF
  __int128 v12; // [rsp+68h] [rbp+17h]
  char *v13[4]; // [rsp+78h] [rbp+27h] BYREF

  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v5 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v5 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  std::wstring::wstring(v13, v5, v3, v4);
  v6 = v13;
  if ( v13[3] >= (char *)8 )
    v6 = (char **)v13[0];
  *(_QWORD *)v10 = v6;
  *(char **)&v10[2] = v13[2];
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((char *)this + 24, v10);
  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  v11[0] = 0;
  LOBYTE(v11[1]) = 0;
  v11[2] = 0;
  LOBYTE(v11[3]) = 0;
  LODWORD(v12) = 0;
  BYTE4(v12) = 0;
  DWORD2(v12) = 0;
  BYTE12(v12) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)v11;
  *(_OWORD *)((char *)this + 40) = v12;
  if ( *((_BYTE *)this + 57) )
  {
    v9 = *((unsigned __int8 *)this + 56);
    *(_OWORD *)v10 = *(_OWORD *)&off_1802DABF8;
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DABE8;
    Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v11, (__m128i *)v10, v9, 0);
  }
  else
  {
    *(_OWORD *)v11 = *(_OWORD *)&off_1802DABF8;
    *(_OWORD *)v10 = *(_OWORD *)&off_1802DABE8;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v7, (__m128i *)v10, (__m128i *)v11, v8);
  }
  *((_WORD *)this + 28) = 0;
  std::wstring::_Tidy_deallocate(v13);
}
