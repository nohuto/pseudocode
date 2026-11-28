/*
 * XREFs of UsbDevice_EnableForwardProgress @ 0x1C000CECC
 * Callers:
 *     Controller_EnableForwardProgress @ 0x1C0013610 (Controller_EnableForwardProgress.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002CA4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002DCC (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C00085A4 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EnableForwardProgress(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rsi
  int v5; // ebx
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  _DWORD *v8; // r8
  __int64 (__fastcall *v9)(_QWORD); // rax
  unsigned int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rbp
  __int64 (__fastcall *v13)(_QWORD, _QWORD); // rax
  __int64 v14; // r15
  unsigned int v15; // ecx
  __int64 v16; // rax
  int v18; // [rsp+20h] [rbp-38h]
  int v19; // [rsp+30h] [rbp-28h]
  int v20; // [rsp+38h] [rbp-20h]
  int v21; // [rsp+38h] [rbp-20h]

  v3 = a2[4];
  v4 = *(_QWORD *)(a1 + 240) + 16LL;
  if ( (unsigned int)v3 > 0x80000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = v3;
      WPP_RECORDER_SF_qd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x51u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a2,
        v19);
    }
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)v3 && *(_BYTE *)(*(_QWORD *)(a1 + 240) + 56LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x52u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a2,
        *(_QWORD *)(a1 + 240) + 16LL);
    return (unsigned int)-1073741811;
  }
  v6 = a2[5];
  v7 = 0;
  if ( v6 )
  {
    v8 = a2 + 6;
    while ( (unsigned int)(v8[2] - 1) <= 0x7FFFF )
    {
      if ( *(_BYTE *)(*(_QWORD *)v8 + 40LL) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_qq(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            5u,
            0x54u,
            (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
            a2,
            *(_QWORD *)v8);
        return (unsigned int)-1073741811;
      }
      ++v7;
      v8 += 4;
      if ( v7 >= v6 )
        goto LABEL_15;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, v3, (__int64)v8, 0x53u, v18);
    return (unsigned int)-1073741811;
  }
LABEL_15:
  if ( (_DWORD)v3 && (*(_BYTE *)(v4 + 41) != 1 || *(_DWORD *)(v4 + 44) > (unsigned int)v3) )
  {
    v9 = *(__int64 (__fastcall **)(_QWORD))(v4 + 152);
    if ( !v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qq(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x55u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          a2,
          v4);
      return (unsigned int)-1073741637;
    }
    v5 = v9(*(_QWORD *)(v4 - 8));
    if ( v5 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v20 = v5;
        WPP_RECORDER_SF_qqd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x56u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          a2,
          v4,
          v20);
      }
      return (unsigned int)v5;
    }
    *(_BYTE *)(v4 + 41) = 1;
    *(_DWORD *)(v4 + 44) = a2[4];
  }
  v10 = a2[5];
  v11 = 0LL;
  if ( v10 )
  {
    while ( 1 )
    {
      v12 = *(_QWORD *)&a2[4 * (unsigned int)v11 + 6];
      v13 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v12 + 152);
      if ( !v13 )
        break;
      v14 = 2 * (v11 + 2);
      v5 = v13(*(_QWORD *)(v12 - 8), a2[4 * v11 + 8]);
      if ( v5 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = v5;
          WPP_RECORDER_SF_qqd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            5u,
            0x58u,
            (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
            a2,
            v12,
            v21);
        }
        return (unsigned int)v5;
      }
      *(_BYTE *)(v12 + 41) = 1;
      v11 = (unsigned int)(v11 + 1);
      *(_DWORD *)(v12 + 44) = a2[2 * v14];
      v10 = a2[5];
      if ( (unsigned int)v11 >= v10 )
        goto LABEL_35;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x57u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a2,
        *(_QWORD *)&a2[4 * (unsigned int)v11 + 6]);
    return (unsigned int)-1073741637;
  }
LABEL_35:
  if ( a2[4] )
  {
    *(_BYTE *)(v4 + 40) = 1;
    v10 = a2[5];
  }
  v15 = 0;
  if ( v10 )
  {
    do
    {
      v16 = v15++;
      *(_BYTE *)(*(_QWORD *)&a2[4 * v16 + 6] + 40LL) = 1;
    }
    while ( v15 < a2[5] );
  }
  return 0;
}
