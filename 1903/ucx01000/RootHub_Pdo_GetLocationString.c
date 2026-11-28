/*
 * XREFs of RootHub_Pdo_GetLocationString @ 0x1C0007100
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        3u,
        0x48u,
        (__int64)&WPP_d1cdcc50e7533929656a49a87d6de927_Traceguids);
    return (unsigned int)-1073741670;
  }
  return v2;
}
