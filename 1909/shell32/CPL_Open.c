/*
 * XREFs of CPL_Open @ 0x1802163AC
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FA3A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180383130 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180214F84 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     CPL_LaunchRunDLLProcess @ 0x1802162C4 (CPL_LaunchRunDLLProcess.c)
 */

__int64 __fastcall CPL_Open(unsigned __int16 *a1, HWND a2, int a3)
{
  unsigned int v3; // edi
  WCHAR *v6; // rbx
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  v6 = a1;
  if ( (unsigned __int64)a1 < 0x10000 )
  {
    if ( !LoadStringW(g_hinst, (UINT)a1, Buffer, 260) )
      return v3;
    v6 = Buffer;
  }
  if ( v6 )
  {
    if ( a3 )
      return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v6, a2, a3);
    v3 = CPL_SwitchToOrLaunch(0LL, (HINSTANCE)a2, v6, 1, 2);
    if ( !v3 )
      return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v6, a2, a3);
  }
  return v3;
}
