/*
 * XREFs of PmSplitAndRedirect @ 0x1C000EB18
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0002000 (PmNotificationWorkItem.c)
 * Callees:
 *     PmSplitAndRedirectDeviceIoControl @ 0x1C000EC6C (PmSplitAndRedirectDeviceIoControl.c)
 *     PmSplitAndRedirectWrite @ 0x1C000EDEC (PmSplitAndRedirectWrite.c)
 */

_QWORD *__fastcall PmSplitAndRedirect(KSPIN_LOCK *a1, __int64 a2)
{
  KIRQL v4; // al
  KSPIN_LOCK *v5; // r8
  KIRQL v6; // dl
  KSPIN_LOCK v7; // rcx
  KSPIN_LOCK *v8; // rax
  _QWORD *result; // rax
  __int64 v10; // rcx
  _IRP *v11; // rbx
  char v12; // cl
  int v13; // eax
  KSPIN_LOCK v14; // [rsp+20h] [rbp-10h] BYREF
  KSPIN_LOCK *v15; // [rsp+28h] [rbp-8h]

  v14 = 0LL;
  v15 = 0LL;
  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v5 = a1 + 81;
  v6 = v4;
  v7 = a1[81];
  if ( *(KSPIN_LOCK **)(v7 + 8) != a1 + 81
    || (v15 = a1 + 81, v14 = v7,
                       *(_QWORD *)(v7 + 8) = &v14,
                       *v5 = (KSPIN_LOCK)&v14,
                       v8 = (KSPIN_LOCK *)a1[82],
                       v15 != v5)
    || (KSPIN_LOCK *)*v8 != v5 )
  {
LABEL_14:
    __fastfail(3u);
  }
  *v8 = (KSPIN_LOCK)&v14;
  v15 = v8;
  a1[82] = (KSPIN_LOCK)(a1 + 81);
  *v5 = (KSPIN_LOCK)v5;
  KeReleaseSpinLock(a1 + 15, v6);
  while ( 1 )
  {
    result = (_QWORD *)v14;
    if ( (KSPIN_LOCK *)v14 == &v14 )
      return result;
    if ( *(KSPIN_LOCK **)(v14 + 8) != &v14 )
      goto LABEL_14;
    v10 = *(_QWORD *)v14;
    if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
      goto LABEL_14;
    v14 = *(_QWORD *)v14;
    v11 = (_IRP *)(result - 21);
    *(_QWORD *)(v10 + 8) = &v14;
    result[1] = result;
    *result = result;
    *(result - 14) = 0LL;
    v12 = *(_BYTE *)result[2];
    if ( v12 == 4 )
    {
      v13 = PmSplitAndRedirectWrite(a1, v11, a2);
    }
    else if ( v12 == 14 )
    {
      v13 = PmSplitAndRedirectDeviceIoControl(a1, v11, a2);
    }
    else
    {
      v13 = -1073741808;
    }
    *((_DWORD *)v11 + 12) = v13;
    IofCompleteRequest(v11, 1);
  }
}
