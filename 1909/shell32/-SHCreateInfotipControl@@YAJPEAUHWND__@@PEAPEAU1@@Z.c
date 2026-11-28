/*
 * XREFs of ?SHCreateInfotipControl@@YAJPEAUHWND__@@PEAPEAU1@@Z @ 0x1801EFF80
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x1803B824C (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180047490 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHFusionCreateWindowEx @ 0x1800C1C28 (SHFusionCreateWindowEx.c)
 */

__int64 __fastcall SHCreateInfotipControl(HWND a1, HWND *a2)
{
  unsigned __int16 *v4; // rcx
  unsigned int v5; // ebx
  DWORD v6; // edi
  HWND Window; // rax
  signed int LastError; // eax

  v5 = 0;
  v6 = 0x400000;
  if ( (GetWindowLongW(a1, -20) & 0x400000) == 0 && !(unsigned int)IsBiDiLocalizedSystemEx(v4) )
    v6 = 0;
  Window = SHFusionCreateWindowEx(
             v6,
             L"tooltips_class32",
             0LL,
             0x80000003,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             a1,
             0LL,
             g_hinst,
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
  return v5;
}
