/*
 * XREFs of sub_1C0016428 @ 0x1C0016428
 * Callers:
 *     EnableCallback @ 0x1C0012EF0 (EnableCallback.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C0017194 @ 0x1C0017194 (sub_1C0017194.c)
 *     sub_1C00171D4 @ 0x1C00171D4 (sub_1C00171D4.c)
 */

void sub_1C0016428()
{
  __int64 v0; // rcx
  KIRQL v1; // al
  int v2; // edx
  __int64 v3; // rbx
  KIRQL v4; // di
  __int64 v5; // rcx
  GUID v6; // [rsp+50h] [rbp-28h] BYREF

  *(_QWORD *)&v6.Data1 = 0LL;
  *(_QWORD *)v6.Data4 = 0LL;
  EtwActivityIdControl(3u, &v6);
  if ( (byte_1C0025358 & 1) != 0 )
    sub_1C0017194(v0, &unk_1C0021560, &v6);
  v1 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v3 = qword_1C0025398;
  v4 = v1;
  while ( v3 )
  {
    if ( (byte_1C0025358 & 1) != 0 )
      sub_1C00171D4(
        *(_DWORD *)(v3 + 72),
        v2,
        (unsigned int)&v6,
        *(_QWORD *)v3,
        *(_WORD *)(v3 + 32),
        *(_WORD *)(v3 + 34),
        *(_WORD *)(v3 + 36),
        *(_DWORD *)(v3 + 72),
        *(_QWORD *)(v3 + 64));
    v3 = *(_QWORD *)(v3 + 424);
  }
  KeReleaseSpinLock(&SpinLock, v4);
  if ( (byte_1C0025358 & 1) != 0 )
    sub_1C0017194(v5, &unk_1C0021570, &v6);
}
