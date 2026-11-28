/*
 * XREFs of HidpGetIndexedString @ 0x1C001828C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006680 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014600 (WPP_RECORDER_SF_.c)
 *     HidpCallDriverAsynchronous @ 0x1C0015444 (HidpCallDriverAsynchronous.c)
 */

__int64 __fastcall HidpGetIndexedString(__int64 *a1, ULONG_PTR a2, int a3)
{
  ULONG_PTR v4; // rbx
  __int64 v6; // rdx
  int v7; // edx
  unsigned int v8; // ebx

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      8,
      17,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  }
  v6 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v6 - 72) = 15;
  *(_DWORD *)(v6 - 48) = 721378;
  *(_DWORD *)(v6 - 64) = *(_DWORD *)(v6 + 8);
  *(_QWORD *)(v6 - 40) = (unsigned int)(a3 + 67698688);
  v8 = HidpCallDriverAsynchronous(*a1, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      8,
      18,
      (__int64)&WPP_8c639fca7fcf3a46c12aec4dedea6330_Traceguids);
  }
  return v8;
}
