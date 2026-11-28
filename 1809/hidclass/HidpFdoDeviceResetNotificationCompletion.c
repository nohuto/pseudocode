/*
 * XREFs of HidpFdoDeviceResetNotificationCompletion @ 0x1C001C510
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0008600 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall HidpFdoDeviceResetNotificationCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  KIRQL v5; // r8
  __int64 ****v6; // rdx
  __int64 ***v7; // rcx
  __int64 **v8; // rax
  _QWORD *v9; // rax
  int v10; // edx
  int v11; // r15d
  __int64 *v12; // rbx
  __int64 *v13; // rax
  _IRP *v14; // rbx
  KIRQL v15; // al
  int v16; // ebx
  int v17; // edx
  __int64 *v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v20; // [rsp+48h] [rbp-8h]

  v4 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      16,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qqd(
    *(_QWORD *)(a3 + 600),
    a2,
    10,
    17,
    (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
    *(_QWORD *)a3,
    v4,
    *(_DWORD *)(v4 + 48));
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1808));
  v6 = (__int64 ****)(a3 + 1824);
  v20 = &v19;
  v19 = (__int64 *)&v19;
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (__int64 ***)v6 )
      break;
    if ( v7[1] != (__int64 **)v6
      || (v8 = *v7, (*v7)[1] != (__int64 *)v7)
      || (*v6 = (__int64 ***)v8, v8[1] = (__int64 *)v6, v9 = v20, *v20 != (__int64 *)&v19) )
    {
LABEL_14:
      __fastfail(3u);
    }
    v7[1] = v20;
    *v7 = &v19;
    *v9 = v7;
    v20 = (__int64 **)v7;
    _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
  }
  *(_QWORD *)(a3 + 1840) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1808), v5);
  v11 = *(_DWORD *)(v4 + 48);
  while ( 1 )
  {
    v12 = v19;
    if ( v19 == (__int64 *)&v19 )
      break;
    if ( (__int64 **)v19[1] != &v19 )
      goto LABEL_14;
    v13 = (__int64 *)*v19;
    if ( *(__int64 **)(*v19 + 8) != v19 )
      goto LABEL_14;
    v19 = (__int64 *)*v19;
    v14 = (_IRP *)(v12 - 21);
    v13[1] = (__int64)&v19;
    v14->IoStatus.Status = v11;
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(a3 + 600),
      v10,
      10,
      10,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids,
      *(_QWORD *)a3,
      (char)v14,
      v11);
    IofCompleteRequest(v14, 0);
  }
  v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1808));
  v16 = *(_DWORD *)(v4 + 120);
  *(_QWORD *)(v4 + 120) = 1LL;
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1808), v15);
  if ( !v16 || v16 == 3 )
  {
    IoFreeIrp((PIRP)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 568), (PVOID)v4, 0x20u);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v17,
      10,
      18,
      (__int64)&WPP_3b027f8afdd53815e4d10ef5df63915f_Traceguids);
  }
  return 3221225494LL;
}
