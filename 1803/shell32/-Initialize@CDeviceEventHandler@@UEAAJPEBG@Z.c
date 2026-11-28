/*
 * XREFs of ?Initialize@CDeviceEventHandler@@UEAAJPEBG@Z @ 0x180222640
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x180174434 (WPP_SF_.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x18022286C (-IsAutoplayDisabled@@YAHXZ.c)
 */

HRESULT __fastcall CDeviceEventHandler::Initialize(CDeviceEventHandler *this, const unsigned __int16 *a2)
{
  int v4; // eax
  int v5; // eax

  v4 = IsAutoplayDisabled();
  *((_DWORD *)this + 10) = v4;
  if ( v4 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids);
  v5 = SHWindowsPolicy(&POLID_NoAutoplayfornonVolume);
  *((_DWORD *)this + 11) = v5;
  if ( v5 && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_71f4cd0759d936d33f848ac8ba4e4707_Traceguids);
  return SHStrDupW(a2, (LPWSTR *)this + 2);
}
