/*
 * XREFs of ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140032D98
 * Callers:
 *     ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140032BD4 (-WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140034240 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 */

unsigned int __fastcall WlAccessibilitypDeleteSATKey(unsigned int a1)
{
  unsigned int result; // eax
  unsigned __int32 v2; // ebx
  HANDLE ProcessHeap; // rax
  LPCWSTR lpSubKey; // [rsp+38h] [rbp+10h] BYREF

  lpSubKey = 0LL;
  result = WlAccessibilitypConstructSATKeyName(a1, (unsigned __int16 **)&lpSubKey);
  if ( !result )
  {
    v2 = RegDeleteTreeW(HKEY_LOCAL_MACHINE, lpSubKey);
    if ( v2 == 2 )
      v2 = 0;
    if ( v2
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v2);
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)lpSubKey);
    return v2;
  }
  return result;
}
