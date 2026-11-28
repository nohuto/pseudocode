/*
 * XREFs of ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140012934
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022AD0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005B700 (-WLGeneric_ShellRestart_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14002EB2C (UHHeapFree.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140049308 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 */

__int64 __fastcall CGlobalStore::RegAllocAndQueryWinlogonSZ(
        CGlobalStore *this,
        LPCWSTR lpValueName,
        unsigned __int16 **a3)
{
  HKEY v6; // rcx
  unsigned __int32 HKLMSoftwareWinlogon; // ebx
  DWORD v8; // ebx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *lpData; // rax
  DWORD Type[9]; // [rsp+34h] [rbp-24h] BYREF
  DWORD cbData; // [rsp+78h] [rbp+20h] BYREF

  cbData = 0;
  *a3 = 0LL;
  v6 = (HKEY)*((_QWORD *)this + 15);
  if ( v6
    || (HKLMSoftwareWinlogon = CGlobalStore::FetchHKLMSoftwareWinlogon(this), (v6 = (HKEY)*((_QWORD *)this + 15)) != 0LL) )
  {
    HKLMSoftwareWinlogon = RegQueryValueExW(v6, lpValueName, 0LL, Type, 0LL, &cbData);
    if ( !HKLMSoftwareWinlogon )
    {
      v8 = cbData;
      ProcessHeap = GetProcessHeap();
      lpData = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v8);
      *a3 = lpData;
      if ( lpData )
      {
        HKLMSoftwareWinlogon = RegQueryValueExW(*((HKEY *)this + 15), lpValueName, 0LL, Type, (LPBYTE)lpData, &cbData);
        if ( !HKLMSoftwareWinlogon && (Type[0] != 1 || cbData < 2 || (*a3)[((unsigned __int64)cbData >> 1) - 1]) )
          HKLMSoftwareWinlogon = 2;
      }
      else
      {
        HKLMSoftwareWinlogon = 14;
      }
    }
  }
  if ( HKLMSoftwareWinlogon && *a3 )
    UHHeapFree(a3);
  return HKLMSoftwareWinlogon;
}
