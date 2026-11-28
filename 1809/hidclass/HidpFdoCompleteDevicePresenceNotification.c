/*
 * XREFs of HidpFdoCompleteDevicePresenceNotification @ 0x1C001CE2C
 * Callers:
 *     HidNotifyPresence @ 0x1C00126F0 (HidNotifyPresence.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

__int64 **__fastcall HidpFdoCompleteDevicePresenceNotification(_QWORD *a1)
{
  KIRQL v2; // r8
  __int64 ****v3; // rdx
  __int64 ***v4; // rcx
  __int64 **v5; // rax
  _QWORD *v6; // rax
  int v7; // edx
  __int64 *v8; // rbx
  __int64 **result; // rax
  __int64 *v10; // rax
  _IRP *v11; // rbx
  __int64 *v12; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v13; // [rsp+48h] [rbp-8h]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      12,
      16,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  WPP_RECORDER_SF_qd(a1[75], 4, 12, 17, (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids, *a1, 0);
  v2 = KeAcquireSpinLockRaiseToDpc(a1 + 231);
  v3 = (__int64 ****)(a1 + 233);
  v13 = &v12;
  v12 = (__int64 *)&v12;
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == (__int64 ***)v3 )
      break;
    if ( v4[1] != (__int64 **)v3
      || (v5 = *v4, (*v4)[1] != (__int64 *)v4)
      || (*v3 = (__int64 ***)v5, v5[1] = (__int64 *)v3, v6 = v13, *v13 != (__int64 *)&v12) )
    {
LABEL_14:
      __fastfail(3u);
    }
    v4[1] = v13;
    *v4 = &v12;
    *v6 = v4;
    v13 = (__int64 **)v4;
    _InterlockedExchange64((volatile __int64 *)v4 - 8, 0LL);
  }
  KeReleaseSpinLock(a1 + 231, v2);
  while ( 1 )
  {
    v8 = v12;
    result = &v12;
    if ( v12 == (__int64 *)&v12 )
      break;
    if ( (__int64 **)v12[1] != &v12 )
      goto LABEL_14;
    v10 = (__int64 *)*v12;
    if ( *(__int64 **)(*v12 + 8) != v12 )
      goto LABEL_14;
    v12 = (__int64 *)*v12;
    v11 = (_IRP *)(v8 - 21);
    v10[1] = (__int64)&v12;
    v11->IoStatus.Status = 0;
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qqd(
      a1[75],
      v7,
      12,
      10,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *a1,
      (char)v11,
      0);
    IofCompleteRequest(v11, 0);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (__int64 **)WPP_RECORDER_SF_(
                         WPP_GLOBAL_Control->DeviceExtension,
                         5,
                         12,
                         18,
                         (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  return result;
}
