/*
 * XREFs of WPP_RECORDER_SF_ssd @ 0x1C0005F40
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C00436D0 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_ssd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, const char *a7, ...)
{
  const char *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rbx
  __int64 v12; // rdx
  __int64 v13; // rdx
  const char *v14; // rcx
  int v15; // [rsp+20h] [rbp-58h]
  va_list va; // [rsp+B8h] [rbp+40h] BYREF

  va_start(va, a7);
  v7 = a7;
  v8 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a7 )
    {
      v12 = -1LL;
      do
        ++v12;
      while ( a7[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = a7;
    if ( !a7 )
      v14 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
      32LL,
      "GUID_DSD_PORT_DMA_PROPERTIES",
      29LL,
      v14,
      v13,
      va,
      4LL,
      0LL);
  }
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v10 = v8 + 1;
  }
  else
  {
    v10 = 5LL;
    v7 = "NULL";
  }
  LOWORD(v15) = 32;
  return WppAutoLogTrace(
           a1,
           4LL,
           5LL,
           &WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
           v15,
           "GUID_DSD_PORT_DMA_PROPERTIES",
           29LL,
           v7,
           v10,
           va,
           4LL,
           0LL);
}
