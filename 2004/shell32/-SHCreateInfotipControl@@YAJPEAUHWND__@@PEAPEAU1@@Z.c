/*
 * XREFs of ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x180212FF8
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803EDE50 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18003B3A8 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 */

__int64 __fastcall SHCreateInfotipControl(HWND a1, HWND *a2)
{
  HINSTANCE v2; // rbp
  unsigned __int16 *v5; // rcx
  unsigned int v6; // ebx
  DWORD v7; // edi
  HWND Window; // rax
  signed int LastError; // eax

  v2 = g_hinst;
  v6 = 0;
  v7 = 0x400000;
  if ( (GetWindowLongW(a1, -20) & 0x400000) == 0 && !(unsigned int)IsBiDiLocalizedSystemEx(v5) )
    v7 = 0;
  Window = SHFusionCreateWindowEx(
             v7,
             L"tooltips_class32",
             0LL,
             0x80000003,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             a1,
             0LL,
             v2,
             0LL);
  *a2 = Window;
  if ( !Window )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v6;
}
