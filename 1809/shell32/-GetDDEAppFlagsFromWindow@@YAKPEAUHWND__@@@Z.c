/*
 * XREFs of ?GetDDEAppFlagsFromWindow@@YAKPEAUHWND__@@@Z @ 0x180492A50
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z @ 0x1804917C0 (-DDE_HandleConnectConfirm@@YAPEAUHDDEDATA__@@PEAUHCONV__@@@Z.c)
 *     ?_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z @ 0x180494678 (-_HandleDDEExecute@@YA_JPEAUHWND__@@0I_K_JH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18049482C (-_HandleDDEInitiateAndAck@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Window_IsLFNAware@@YAHPEAUHWND__@@@Z @ 0x18023B494 (-Window_IsLFNAware@@YAHPEAUHWND__@@@Z.c)
 */

__int64 __fastcall GetDDEAppFlagsFromWindow(HWND hWnd)
{
  unsigned int v1; // edi
  unsigned int v3; // ebp
  LPCWSTR *v4; // rbx
  WCHAR ClassName[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR String[264]; // [rsp+230h] [rbp-228h] BYREF

  v1 = 0;
  if ( hWnd && !Window_IsLFNAware(hWnd) )
  {
    memset_0(ClassName, 0, 0x208uLL);
    GetClassNameW(hWnd, ClassName, 260);
    v3 = 0;
    v4 = (LPCWSTR *)&unk_1805ADD58;
    do
    {
      if ( !lstrcmpW(ClassName, *(v4 - 1)) )
      {
        if ( !*v4 || (GetWindowTextW(hWnd, String, 260), !lstrcmpW(String, *v4)) )
          v1 = *((_DWORD *)v4 + 2);
      }
      ++v3;
      v4 += 3;
    }
    while ( v3 < 0xC );
  }
  return v1;
}
