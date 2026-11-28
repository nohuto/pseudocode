/*
 * XREFs of ?PropagateAISSetting@OsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18003B6D0
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z @ 0x18003B7A0 (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@PEBG@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002A60 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z @ 0x1800357A0 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@QEBG1@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800368D4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PropagateAISSetting(
        const WCHAR *a1,
        const WCHAR *a2,
        const struct Microsoft::Diagnostics::OsEvents::AISSettingsValue *a3,
        bool *a4)
{
  unsigned int v8; // esi
  char v9; // di
  HKEY v10; // rcx
  char v11; // al
  int v12; // ebx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0;
  v16 = 0;
  v9 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, a1, a2, &v16) >= 0 )
  {
    v8 = v16;
    v9 = 1;
  }
  v11 = *((_BYTE *)a3 + 4);
  if ( v11 != v9 || v11 && v8 != *(_DWORD *)a3 )
  {
    if ( v11 )
    {
      v12 = Microsoft::Diagnostics::Utils::Registry::SetDword(
              HKEY_LOCAL_MACHINE,
              (const unsigned __int16 *)a1,
              a2,
              *(_DWORD *)a3,
              0);
      if ( v12 < 0 )
      {
        v13 = 312LL;
        goto LABEL_9;
      }
    }
    else
    {
      v12 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, a1, a2);
      if ( v12 < 0 )
      {
        v13 = 303LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
          (const char *)(unsigned int)v12);
        return (unsigned int)v12;
      }
    }
    *a4 = 1;
  }
  return 0LL;
}
