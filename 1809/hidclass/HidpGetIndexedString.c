/*
 * XREFs of HidpGetIndexedString @ 0x1C0015EE0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0004F50 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C00133B0 (HidpCallDriverAsynchronous.c)
 */

__int64 __fastcall HidpGetIndexedString(__int64 *a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v4; // rbx
  __int64 v6; // r9
  int v7; // edx
  unsigned int v8; // ebx

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      17,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids);
  }
  v6 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v6 - 72) = 15;
  *(_DWORD *)(v6 - 48) = 721378;
  *(_DWORD *)(v6 - 64) = *(_DWORD *)(v6 + 8);
  *(_QWORD *)(v6 - 40) = (unsigned int)(a3 + 67698688);
  v8 = HidpCallDriverAsynchronous(*a1, v4);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      8,
      18,
      (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids);
  }
  return v8;
}
