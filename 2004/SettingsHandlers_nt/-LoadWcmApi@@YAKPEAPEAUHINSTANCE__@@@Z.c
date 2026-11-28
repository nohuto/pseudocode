/*
 * XREFs of ?LoadWcmApi@@YAKPEAPEAUHINSTANCE__@@@Z @ 0x1801F2DC0
 * Callers:
 *     ?GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z @ 0x1801F2F60 (-GetNetworkCost@@YAKAEBU_GUID@@PEBGPEAU_WCM_CONNECTION_COST_DATA@@@Z.c)
 *     ?InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z @ 0x1801F3070 (-InvokeCostMenuItem@@YAJAEBU_GUID@@PEBGW4COST_ITEM@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1801D0A10 (WPP_SF_D.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LoadWcmApi(HINSTANCE *a1)
{
  DWORD LastError; // edi
  HMODULE Library; // rax
  HMODULE v4; // rbx
  __int64 v5; // rcx
  USHORT v6; // dx
  HINSTANCE v7; // rax

  LastError = 0;
  Library = LoadLibraryExW(L"wcmapi.dll", 0LL, 0x800u);
  v4 = Library;
  if ( !Library )
  {
    LastError = GetLastError();
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      v6 = 11;
      goto LABEL_13;
    }
LABEL_14:
    if ( LastError )
      goto LABEL_16;
    goto LABEL_15;
  }
  qword_1803A1588 = (__int64)GetProcAddress(Library, "WcmQueryProperty");
  if ( !qword_1803A1588
    || (qword_1803A1648 = (__int64)GetProcAddress(v4, "WcmSetParameter")) == 0
    || (qword_1803A1708 = (__int64)GetProcAddress(v4, "WcmOpenHandle")) == 0
    || (qword_1803A17C8 = (__int64)GetProcAddress(v4, "WcmCloseHandle")) == 0
    || (qword_1803A1888 = (__int64)GetProcAddress(v4, "WcmFreeMemory")) == 0 )
  {
    LastError = GetLastError();
    v5 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      v6 = 10;
LABEL_13:
      WPP_SF_D(*(_QWORD *)(v5 + 16), v6, &WPP_7361d4db311f3f17092727298c0730e6_Traceguids, LastError);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
LABEL_15:
  v7 = v4;
  v4 = 0LL;
  *a1 = v7;
LABEL_16:
  if ( v4 )
    FreeLibrary(v4);
  return LastError;
}
