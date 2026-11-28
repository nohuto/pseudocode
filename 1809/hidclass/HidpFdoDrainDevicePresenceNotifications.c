/*
 * XREFs of HidpFdoDrainDevicePresenceNotifications @ 0x1C001CFFC
 * Callers:
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

__int64 **__fastcall HidpFdoDrainDevicePresenceNotifications(__int64 a1)
{
  int v2; // edx
  KIRQL v3; // si
  __int64 ****v4; // rdx
  __int64 ***v5; // rcx
  __int64 **v6; // rax
  _QWORD *v7; // rax
  int v8; // edx
  __int64 *v9; // rbx
  __int64 **result; // rax
  __int64 *v11; // rax
  _IRP *v12; // rbx
  __int64 *v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v14; // [rsp+48h] [rbp-8h]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      12,
      19,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  v14 = &v13;
  v13 = (__int64 *)&v13;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1848));
  if ( !*(_BYTE *)(a1 + 1856) )
  {
    *(_BYTE *)(a1 + 1856) = 1;
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      v2,
      12,
      20,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *(_QWORD *)a1);
    v14 = &v13;
    v4 = (__int64 ****)(a1 + 1864);
    v13 = (__int64 *)&v13;
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == (__int64 ***)v4 )
        break;
      if ( v5[1] != (__int64 **)v4
        || (v6 = *v5, (*v5)[1] != (__int64 *)v5)
        || (*v4 = (__int64 ***)v6, v6[1] = (__int64 *)v4, v7 = v14, *v14 != (__int64 *)&v13) )
      {
LABEL_15:
        __fastfail(3u);
      }
      v5[1] = v14;
      *v5 = &v13;
      *v7 = v5;
      v14 = (__int64 **)v5;
      _InterlockedExchange64((volatile __int64 *)v5 - 8, 0LL);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1848), v3);
  while ( 1 )
  {
    v9 = v13;
    result = &v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    if ( (__int64 **)v13[1] != &v13 )
      goto LABEL_15;
    v11 = (__int64 *)*v13;
    if ( *(__int64 **)(*v13 + 8) != v13 )
      goto LABEL_15;
    v13 = (__int64 *)*v13;
    v12 = (_IRP *)(v9 - 21);
    v11[1] = (__int64)&v13;
    v12->IoStatus.Status = -1073741536;
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(a1 + 600),
      v8,
      12,
      10,
      (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids,
      *(_QWORD *)a1,
      (char)v12,
      32);
    IofCompleteRequest(v12, 0);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return (__int64 **)WPP_RECORDER_SF_(
                         WPP_GLOBAL_Control->DeviceExtension,
                         5,
                         12,
                         21,
                         (__int64)&WPP_505da9e9477e3743785d780ccf6c18ff_Traceguids);
  return result;
}
