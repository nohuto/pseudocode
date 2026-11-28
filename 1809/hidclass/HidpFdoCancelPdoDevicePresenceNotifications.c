/*
 * XREFs of HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C001CC68
 * Callers:
 *     HidpPdoPnp @ 0x1C002B270 (HidpPdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

__int64 **__fastcall HidpFdoCancelPdoDevicePresenceNotifications(_QWORD *a1, __int64 **a2)
{
  __int64 **v2; // rsi
  KIRQL v4; // r11
  __int64 ***v5; // rdx
  __int64 ***v6; // r10
  __int64 **v7; // rcx
  __int64 ***v8; // rax
  _QWORD *v9; // r9
  int v10; // edx
  __int64 *v11; // rbx
  __int64 **result; // rax
  __int64 *v13; // rax
  _IRP *v14; // rbx
  __int64 *v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v16; // [rsp+48h] [rbp-8h]

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      12,
      22,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 231);
  v5 = (__int64 ***)a1[233];
  v16 = &v15;
  v15 = (__int64 *)&v15;
  while ( v5 != a1 + 233 )
  {
    v6 = v5;
    if ( *(v5 - 6) == v2 )
    {
      v7 = *v5;
      v8 = (__int64 ***)v5[1];
      if ( (*v5)[1] != (__int64 *)v5
        || *v8 != (__int64 **)v5
        || (*v8 = v7, v7[1] = (__int64 *)v8, v9 = v16, *v16 != (__int64 *)&v15) )
      {
LABEL_16:
        __fastfail(3u);
      }
      v5[1] = v16;
      *v5 = &v15;
      *v9 = v5;
      v16 = (__int64 **)v5;
      v5 = v8;
      _InterlockedExchange64((volatile __int64 *)v6 - 8, 0LL);
    }
    v5 = (__int64 ***)*v5;
  }
  KeReleaseSpinLock(a1 + 231, v4);
  while ( 1 )
  {
    v11 = v15;
    result = &v15;
    if ( v15 == (__int64 *)&v15 )
      break;
    if ( (__int64 **)v15[1] != &v15 )
      goto LABEL_16;
    v13 = (__int64 *)*v15;
    if ( *(__int64 **)(*v15 + 8) != v15 )
      goto LABEL_16;
    v15 = (__int64 *)*v15;
    v14 = (_IRP *)(v11 - 21);
    v13[1] = (__int64)&v15;
    v14->IoStatus.Status = -1073741536;
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qqd(
      a1[75],
      v10,
      12,
      10,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *a1,
      (char)v14,
      32);
    IofCompleteRequest(v14, 0);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v10) = 5;
    return (__int64 **)WPP_RECORDER_SF_(
                         WPP_GLOBAL_Control->DeviceExtension,
                         v10,
                         12,
                         23,
                         (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  }
  return result;
}
