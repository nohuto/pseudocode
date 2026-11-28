/*
 * XREFs of RootHub_Pdo_GetLocationString @ 0x1C0006700
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall RootHub_Pdo_GetLocationString(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *PoolWithTag; // rax

  v2 = 0;
  *a2 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x44434855u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *(_OWORD *)PoolWithTag = *(_OWORD *)L"USBROOT(0)";
    *((_DWORD *)PoolWithTag + 4) = *(_DWORD *)L"0)";
    *((_WORD *)PoolWithTag + 10) = aUsbroot0[10];
    *a2 = PoolWithTag;
  }
  else
  {
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      3u,
      0x48u,
      (__int64)&WPP_5de72b111d333b306f5633f7c110812b_Traceguids);
    return (unsigned int)-1073741670;
  }
  return v2;
}
