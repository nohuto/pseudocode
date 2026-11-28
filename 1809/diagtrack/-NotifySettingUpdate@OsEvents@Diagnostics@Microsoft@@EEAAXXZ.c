/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180048090
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180041FAC (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004A2C8 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  const wchar_t *v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // r9d
  int v7[4]; // [rsp+30h] [rbp-30h] BYREF
  int v8[4]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+50h] [rbp-10h]

  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  v4 = -1LL;
  *(_QWORD *)v7 = v3;
  do
    ++v4;
  while ( v3[v4] );
  *(_QWORD *)&v7[2] = v4;
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((char *)this + 24, v7);
  memset_0(v8, 0, 0x20uLL);
  v8[0] = 0;
  LOBYTE(v8[1]) = 0;
  v8[2] = 0;
  LOBYTE(v8[3]) = 0;
  LODWORD(v9) = 0;
  BYTE4(v9) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)v8;
  DWORD2(v9) = 0;
  BYTE12(v9) = 0;
  *(_OWORD *)((char *)this + 40) = v9;
  if ( *((_BYTE *)this + 57) )
  {
    v6 = *((unsigned __int8 *)this + 56);
    *(_OWORD *)v7 = *(_OWORD *)&off_18026EC10;
    *(_OWORD *)v8 = *(_OWORD *)&off_18026EC00;
    Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (const WCHAR *)v8, (__m128i *)v7, v6, 0);
  }
  else
  {
    *(_OWORD *)v8 = *(_OWORD *)&off_18026EC10;
    *(_OWORD *)v7 = *(_OWORD *)&off_18026EC00;
    Microsoft::Diagnostics::Utils::Registry::DeleteValue(v5, v7, (__m128i *)v8);
  }
  *((_WORD *)this + 28) = 0;
}
