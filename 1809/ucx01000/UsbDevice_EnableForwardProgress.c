/*
 * XREFs of UsbDevice_EnableForwardProgress @ 0x1C000C1AC
 * Callers:
 *     Controller_EnableForwardProgress @ 0x1C0012098 (Controller_EnableForwardProgress.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0002B44 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0002C6C (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0007D94 (WPP_RECORDER_SF_qdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_EnableForwardProgress(__int64 a1, unsigned int *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rsi
  unsigned int v5; // edi
  unsigned int v6; // r9d
  unsigned int v7; // ecx
  _DWORD *v8; // r8
  __int64 (__fastcall *v9)(_QWORD); // rax
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // r14
  __int64 v13; // rbp
  __int64 (__fastcall *v14)(_QWORD, _QWORD); // rax
  __int64 v15; // r15
  int v16; // eax
  unsigned int v17; // ecx
  __int64 v18; // rax
  int v20; // [rsp+20h] [rbp-38h]
  int v21; // [rsp+30h] [rbp-28h]
  int v22; // [rsp+38h] [rbp-20h]
  int v23; // [rsp+38h] [rbp-20h]

  v3 = a2[4];
  v4 = *(_QWORD *)(a1 + 240) + 16LL;
  if ( (unsigned int)v3 > 0x80000 )
  {
    v21 = v3;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x51u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      a2,
      v21);
    return (unsigned int)-1073741811;
  }
  if ( (_DWORD)v3 && *(_BYTE *)(*(_QWORD *)(a1 + 240) + 56LL) )
  {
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
        goto LABEL_13;
    }
    WPP_RECORDER_SF_qdd((__int64)WPP_GLOBAL_Control->DeviceExtension, v3, (__int64)v8, 0x53u, v20);
    return (unsigned int)-1073741811;
  }
LABEL_13:
  if ( (_DWORD)v3 && (*(_BYTE *)(v4 + 41) != 1 || *(_DWORD *)(v4 + 44) > (unsigned int)v3) )
  {
    v9 = *(__int64 (__fastcall **)(_QWORD))(v4 + 152);
    if ( !v9 )
    {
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
    v10 = v9(*(_QWORD *)(v4 - 8));
    v5 = v10;
    if ( v10 < 0 )
    {
      v22 = v10;
      WPP_RECORDER_SF_qqd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0x56u,
        (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
        a2,
        v4,
        v22);
      return v5;
    }
    *(_BYTE *)(v4 + 41) = 1;
    *(_DWORD *)(v4 + 44) = a2[4];
  }
  v11 = a2[5];
  v12 = 0LL;
  if ( v11 )
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)&a2[4 * (unsigned int)v12 + 6];
      v14 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v13 + 152);
      if ( !v14 )
        break;
      v15 = 2 * (v12 + 2);
      v16 = v14(*(_QWORD *)(v13 - 8), a2[4 * v12 + 8]);
      v5 = v16;
      if ( v16 < 0 )
      {
        v23 = v16;
        WPP_RECORDER_SF_qqd(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          5u,
          0x58u,
          (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
          a2,
          v13,
          v23);
        return v5;
      }
      *(_BYTE *)(v13 + 41) = 1;
      v12 = (unsigned int)(v12 + 1);
      *(_DWORD *)(v13 + 44) = a2[2 * v15];
      v11 = a2[5];
      if ( (unsigned int)v12 >= v11 )
        goto LABEL_29;
    }
    WPP_RECORDER_SF_qq(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x57u,
      (__int64)&WPP_48ed297d7e4a30e349815d7a31f49ce7_Traceguids,
      a2,
      *(_QWORD *)&a2[4 * (unsigned int)v12 + 6]);
    return (unsigned int)-1073741637;
  }
LABEL_29:
  if ( a2[4] )
  {
    *(_BYTE *)(v4 + 40) = 1;
    v11 = a2[5];
  }
  v17 = 0;
  if ( v11 )
  {
    do
    {
      v18 = v17++;
      *(_BYTE *)(*(_QWORD *)&a2[4 * v18 + 6] + 40LL) = 1;
    }
    while ( v17 < a2[5] );
  }
  return 0;
}
