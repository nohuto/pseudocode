/*
 * XREFs of USBPORT_ReferenceAllEndpoints @ 0x1C0034664
 * Callers:
 *     USBPORT_RundownHostController @ 0x1C003F1B0 (USBPORT_RundownHostController.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000AE34 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     memset @ 0x1C0022E80 (memset.c)
 */

__int64 __fastcall USBPORT_ReferenceAllEndpoints(__int64 a1, int a2, _QWORD *a3)
{
  ULONG_PTR v3; // rbx
  struct _KTHREAD *CurrentThread; // r12
  unsigned int v7; // esi
  ULONG_PTR v8; // r15
  __int64 *i; // rdi
  int v10; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v12; // rbx
  __int64 **v13; // rcx
  _QWORD *v14; // rbx
  _QWORD *v15; // rax
  int v17; // [rsp+58h] [rbp+10h] BYREF

  v17 = a2;
  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  a3[1] = a3;
  *a3 = a3;
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  USBPORT_AcquireEpListLock(a1, (KIRQL *)&v17);
  v8 = v3 + 4592;
  for ( i = *(__int64 **)(v3 + 4592); i != (__int64 *)v8; i = (__int64 *)*i )
  {
    v10 = *((_DWORD *)i + 24);
    if ( ((v10 - 2) & 0xFFFFFFFA) != 0 || v10 == 6 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x48uLL, 0x70627375u);
      v12 = PoolWithTag;
      if ( !PoolWithTag )
      {
        v7 = -1073741670;
        break;
      }
      memset(PoolWithTag, 0, 0x48uLL);
      v12[3] = i;
      *((_DWORD *)v12 + 4) = 1718767685;
      v12[4] = 0LL;
      *((_DWORD *)v12 + 10) = 1164866898;
      v12[6] = CurrentThread;
      v13 = (__int64 **)i[65];
      if ( *v13 != i + 64
        || (*v12 = i + 64,
            v12[1] = v13,
            *v13 = v12,
            i[65] = (__int64)v12,
            v14 = v12 + 7,
            v15 = (_QWORD *)a3[1],
            (_QWORD *)*v15 != a3) )
      {
        __fastfail(3u);
      }
      *v14 = a3;
      v14[1] = v15;
      *v15 = v14;
      a3[1] = v14;
    }
  }
  USBPORT_ReleaseEpListLock(a1, v17);
  return v7;
}
