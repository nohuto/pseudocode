/*
 * XREFs of WPP_RECORDER_SF_ssddd @ 0x1C00211D4
 * Callers:
 *     PciIommuBusInterface_GetDeviceProperties @ 0x1C00436D0 (PciIommuBusInterface_GetDeviceProperties.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_RECORDER_SF_ssddd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, const char *a7, ...)
{
  const char *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rcx
  __int64 v13; // rbx
  int v15; // [rsp+20h] [rbp-68h]
  __int64 v16; // [rsp+C8h] [rbp+40h] BYREF
  va_list va; // [rsp+C8h] [rbp+40h]
  va_list va1; // [rsp+D0h] [rbp+48h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v16 = va_arg(va1, _QWORD);
  v7 = a7;
  v8 = -1LL;
  if ( (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    if ( a7 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( a7[v10] );
      v11 = v10 + 1;
    }
    else
    {
      v11 = 5LL;
    }
    v12 = a7;
    if ( !a7 )
      v12 = "NULL";
    pfnWppTraceMessage(
      WPP_GLOBAL_Control->AttachedDevice,
      43LL,
      &WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
      33LL,
      "GUID_DSD_PORT_DMA_PROPERTIES",
      29LL,
      v12,
      v11,
      (__int64 *)va,
      4LL,
      va1);
  }
  if ( a7 )
  {
    do
      ++v8;
    while ( a7[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a7 )
    v7 = "NULL";
  LOWORD(v15) = 33;
  return WppAutoLogTrace(
           a1,
           4LL,
           5LL,
           &WPP_b72c1ac64ccf3686fd4add804c11eec2_Traceguids,
           v15,
           "GUID_DSD_PORT_DMA_PROPERTIES",
           29LL,
           v7,
           v13,
           (__int64 *)va,
           4LL,
           va1);
}
