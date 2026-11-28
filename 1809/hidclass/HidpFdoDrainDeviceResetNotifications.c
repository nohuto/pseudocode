/*
 * XREFs of HidpFdoDrainDeviceResetNotifications @ 0x1C001C774
 * Callers:
 *     HidpFdoPnp @ 0x1C002C080 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C0033520 (HidpRemoveDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006D60 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0015314 (WPP_RECORDER_SF_qq.c)
 */

void __fastcall HidpFdoDrainDeviceResetNotifications(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // edx
  KIRQL v4; // bl
  __int64 v5; // rax
  __int64 ****v6; // rdx
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  _QWORD *v9; // rax
  int v10; // edx
  __int64 *v11; // rbx
  __int64 *v12; // rax
  _IRP *v13; // rbx
  KIRQL v14; // al
  int v15; // ebx
  __int64 *v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v17; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      19,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  v17 = &v16;
  v16 = (__int64 *)&v16;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
  if ( !*(_BYTE *)(a1 + 1816) )
  {
    *(_BYTE *)(a1 + 1816) = 1;
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 600),
      v3,
      10,
      20,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)a1);
    v5 = *(_QWORD *)(a1 + 1840);
    if ( v5 && !*(_DWORD *)(v5 + 120) )
    {
      *(_QWORD *)(v5 + 120) = 2LL;
      v2 = *(_QWORD *)(a1 + 1840);
      *(_QWORD *)(a1 + 1840) = 0LL;
    }
    v17 = &v16;
    v6 = (__int64 ****)(a1 + 1824);
    v16 = (__int64 *)&v16;
    while ( 1 )
    {
      v7 = *v6;
      if ( *v6 == (__int64 ***)v6 )
        break;
      if ( v7[1] != (__int64 **)v6
        || (v8 = *v7, (*v7)[1] != (__int64 *)v7)
        || (*v6 = (__int64 ***)v8, v8[1] = (__int64 *)v6, v9 = v17, *v17 != (__int64 *)&v16) )
      {
LABEL_18:
        __fastfail(3u);
      }
      v7[1] = v17;
      *v7 = &v16;
      *v9 = v7;
      v17 = (__int64 **)v7;
      _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1808), v4);
  while ( 1 )
  {
    v11 = v16;
    if ( v16 == (__int64 *)&v16 )
      break;
    if ( (__int64 **)v16[1] != &v16 )
      goto LABEL_18;
    v12 = (__int64 *)*v16;
    if ( *(__int64 **)(*v16 + 8) != v16 )
      goto LABEL_18;
    v16 = (__int64 *)*v16;
    v13 = (_IRP *)(v11 - 21);
    v12[1] = (__int64)&v16;
    v13->IoStatus.Status = -1073741536;
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(a1 + 600),
      v10,
      10,
      10,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)a1,
      (char)v13,
      32);
    IofCompleteRequest(v13, 0);
  }
  if ( v2 )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 600),
      v10,
      10,
      21,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)a1,
      v2);
    IoCancelIrp((PIRP)v2);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1808));
    v15 = *(_DWORD *)(v2 + 120);
    *(_QWORD *)(v2 + 120) = 3LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1808), v14);
    if ( v15 == 1 )
    {
      IoFreeIrp((PIRP)v2);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 568), (PVOID)v2, 0x20u);
    }
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      10,
      22,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
}
