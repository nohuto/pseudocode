/*
 * XREFs of Usbd_BusQueryBusInformation @ 0x1C00196F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001624 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0002644 (WPP_RECORDER_SF_dd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00204C0 (memmove.c)
 */

__int64 __fastcall Usbd_BusQueryBusInformation(__int64 a1, int a2, __int64 a3, unsigned int *a4, unsigned int *a5)
{
  __int64 v9; // rax
  __int64 v10; // r15
  unsigned int v11; // ebx
  size_t v12; // rcx
  unsigned int v13; // eax
  unsigned __int16 v14; // r9
  void *v15; // rdx
  __int64 v17; // [rsp+28h] [rbp-50h]
  int v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+48h] [rbp-30h]

  v19 = 0LL;
  Src = 0LL;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00240C0);
  v10 = *(_QWORD *)(v9 + 24);
  if ( *(_DWORD *)(v9 + 260) > 2u && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0xAu,
      (__int64)&WPP_3e75639b566d32e1159e6999ccb435a5_Traceguids);
  v11 = 0;
  if ( *(_QWORD *)(v10 + 64) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        9u,
        0xBu,
        (__int64)&WPP_3e75639b566d32e1159e6999ccb435a5_Traceguids);
    return (unsigned int)-1073741637;
  }
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_q(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          5u,
          9u,
          0xEu,
          (__int64)&WPP_3e75639b566d32e1159e6999ccb435a5_Traceguids,
          a1);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01015 + 2472))(
        WdfDriverGlobals,
        *(_QWORD *)(v10 + 336),
        &v19);
      v12 = (unsigned __int16)v19;
      v13 = (unsigned __int16)v19 + 16;
      if ( a5 )
        *a5 = v13;
      if ( *a4 >= v13 )
      {
        v15 = Src;
        *a4 = v13;
        *(_DWORD *)(a3 + 8) = v12;
        *(_QWORD *)a3 = 4000000LL;
        memmove((void *)(a3 + 12), v15, v12);
      }
      else
      {
        v11 = -1073741789;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v18 = v13;
          v14 = 15;
          LODWORD(v17) = *a4;
LABEL_24:
          WPP_RECORDER_SF_dd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            3u,
            9u,
            v14,
            (__int64)&WPP_3e75639b566d32e1159e6999ccb435a5_Traceguids,
            v17,
            v18);
          return v11;
        }
      }
      return v11;
    }
    return (unsigned int)-1073741637;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      9u,
      0xCu,
      (__int64)&WPP_3e75639b566d32e1159e6999ccb435a5_Traceguids,
      a1);
  if ( a5 )
    *a5 = 8;
  if ( *a4 >= 8 )
  {
    *a4 = 8;
    *(_QWORD *)a3 = 4000000LL;
    return v11;
  }
  v11 = -1073741789;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v18 = 8;
    v14 = 13;
    LODWORD(v17) = *a4;
    goto LABEL_24;
  }
  return v11;
}
