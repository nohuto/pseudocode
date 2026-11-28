/*
 * XREFs of ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x180039F10
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18003B7A0 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::NotifySettingUpdate(Microsoft::Diagnostics::OsEvents *this)
{
  BOOLEAN IsStateSeparationEnabled; // al
  const unsigned __int16 *v3; // rdx
  int v4; // r9d
  __int128 v5; // xmm1
  __int128 v6; // [rsp+30h] [rbp-20h] BYREF
  __int128 v7; // [rsp+40h] [rbp-10h]

  IsStateSeparationEnabled = RtlIsStateSeparationEnabled();
  v3 = L"OSDATA\\Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  if ( !IsStateSeparationEnabled )
    v3 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AppCompatFlags\\CIT";
  Microsoft::Diagnostics::OsEvents::PropagateAISSettings((Microsoft::Diagnostics::OsEvents *)((char *)this + 24), v3);
  memset_0(&v6, 0, 0x20uLL);
  LODWORD(v6) = 0;
  DWORD2(v6) = 0;
  LODWORD(v7) = 0;
  DWORD2(v7) = 0;
  v4 = *((unsigned __int8 *)this + 56);
  BYTE4(v6) = 0;
  BYTE12(v6) = 0;
  BYTE4(v7) = 0;
  BYTE12(v7) = 0;
  v5 = v7;
  *(_OWORD *)((char *)this + 24) = v6;
  *(_OWORD *)((char *)this + 40) = v5;
  Microsoft::Diagnostics::Utils::Registry::SetDword(
    HKEY_LOCAL_MACHINE,
    L"SYSTEM\\CurrentControlSet\\Control\\Power",
    (const WCHAR *)L"OneSettingPowerButtonBugcheck",
    v4,
    0);
  *((_BYTE *)this + 56) = 0;
}
