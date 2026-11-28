/*
 * XREFs of ?get_IsApplicable@WDIWarning@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801E82D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800B2DDC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::WDIWarning::get_IsApplicable(
        SystemSettings::ContinuumSetting::WDIWarning *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl
  LSTATUS DWORD; // eax
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = 1;
  if ( dword_180469378 == 1 )
  {
    *a2 = 0;
  }
  else
  {
    v7 = 0;
    DWORD = SHRegGetDWORD(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\PlayToReceiver", L"AutoEnabled", &v7);
    v5 = v7;
    if ( DWORD < 0 )
      v5 = 0;
    if ( !v5 || dword_180469378 == 3 || !dword_180469378 )
      v3 = 0;
    *a2 = v3;
  }
  return 0LL;
}
