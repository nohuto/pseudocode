/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18003DCE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180038914 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180039FB4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FFB8 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  wchar_t *v3; // rdx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  int v6[4]; // [rsp+48h] [rbp-9h] BYREF
  int v7[4]; // [rsp+58h] [rbp+7h] BYREF
  __int128 v8; // [rsp+68h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+27h]
  _QWORD v10[4]; // [rsp+80h] [rbp+2Fh] BYREF

  v9 = -2LL;
  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  std::wstring::wstring((char *)v10, v3);
  v4 = v10;
  if ( v10[3] >= 8uLL )
    v4 = (_QWORD *)v10[0];
  *(_QWORD *)v6 = v4;
  *(_QWORD *)&v6[2] = v10[2];
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((char *)this + 24, v6);
  memset_0(v7, 0, 0x20uLL);
  v7[0] = 0;
  LOBYTE(v7[1]) = 0;
  v7[2] = 0;
  LOBYTE(v7[3]) = 0;
  LODWORD(v8) = 0;
  BYTE4(v8) = 0;
  DWORD2(v8) = 0;
  BYTE12(v8) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)v7;
  *(_OWORD *)((char *)this + 40) = v8;
  if ( *((_BYTE *)this + 57) )
  {
    *(_OWORD *)v6 = *(_OWORD *)&off_18029A6C0;
    *(_OWORD *)v7 = *(_OWORD *)&off_18029A6B0;
    Microsoft::Diagnostics::Utils::Registry::SetDword(
      HKEY_LOCAL_MACHINE,
      (__int64)v7,
      (const void **)v6,
      *((unsigned __int8 *)this + 56),
      0);
  }
  else
  {
    *(_OWORD *)v7 = *(_OWORD *)&off_18029A6C0;
    *(_OWORD *)v6 = *(_OWORD *)&off_18029A6B0;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v5, v6, (const void **)v7);
  }
  *((_WORD *)this + 28) = 0;
  std::wstring::_Tidy_deallocate((__int64)v10);
}
