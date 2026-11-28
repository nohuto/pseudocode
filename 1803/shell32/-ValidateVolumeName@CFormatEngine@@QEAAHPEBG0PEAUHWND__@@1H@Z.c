/*
 * XREFs of ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1801B3E24
 * Callers:
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1801B3D60 (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180409170 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180409918 (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CFormatEngine::ValidateVolumeName(
        CFormatEngine *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4,
        HWND a5,
        int a6)
{
  LPCWSTR *v6; // rsi
  UINT v7; // r13d
  __int64 v8; // rdi
  unsigned int v13; // ebx
  LPARAM lParam[5]; // [rsp+28h] [rbp-200h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-1D8h] BYREF
  WCHAR v17[128]; // [rsp+D0h] [rbp-158h] BYREF

  v6 = (LPCWSTR *)off_18052EE80;
  v7 = 0;
  v8 = 0LL;
  v13 = 1;
  while ( StrCmpICW(*v6, a3) )
  {
    v8 = (unsigned int)(v8 + 1);
    v6 += 3;
    if ( (unsigned int)v8 >= 4 )
      goto LABEL_7;
  }
  v7 = (UINT)off_18052EE80[3 * v8 + 2];
  if ( off_18052EE80[3 * v8 + 1] )
    v13 = wcspbrk(a2, off_18052EE80[3 * v8 + 1]) == 0LL;
LABEL_7:
  if ( a4 )
    EnableWindow(a4, v13);
  if ( !v13 && (a6 || *((_DWORD *)this + 208)) )
  {
    LoadStringW(g_hinst, 0x7049u, Buffer, 64);
    LoadStringW(g_hinst, v7, v17, 128);
    memset_0(lParam, 0, 0x20uLL);
    lParam[1] = (LPARAM)Buffer;
    lParam[2] = (LPARAM)v17;
    LODWORD(lParam[0]) = 32;
    SetFocus(a5);
    SendMessageW(a5, 0x1503u, 0LL, (LPARAM)lParam);
  }
  *((_DWORD *)this + 208) = v13;
  return v13;
}
