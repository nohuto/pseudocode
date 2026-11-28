/*
 * XREFs of sub_1C001A660 @ 0x1C001A660
 * Callers:
 *     sub_1C00046D0 @ 0x1C00046D0 (sub_1C00046D0.c)
 * Callees:
 *     sub_1C001BA08 @ 0x1C001BA08 (sub_1C001BA08.c)
 */

__int64 __fastcall sub_1C001A660(_QWORD *a1, __int64 a2, signed __int64 a3)
{
  KSPIN_LOCK *v3; // rbp
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  KIRQL v10; // r14
  unsigned int v11; // ebx
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rax

  v3 = a1 + 52;
  v10 = KeAcquireSpinLockRaiseToDpc(a1 + 52);
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 112), a3, 0LL) )
  {
    _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)sub_1C001A410);
    if ( *(_BYTE *)(a3 + 68) )
    {
      if ( _InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
      {
        _InterlockedExchange64((volatile __int64 *)(a2 + 112), 0LL);
        v11 = -1073741536;
        goto LABEL_13;
      }
      *(_QWORD *)(a3 + 176) = a3 + 168;
      *(_QWORD *)(a3 + 168) = a3 + 168;
    }
    else
    {
      v12 = (_QWORD *)a1[51];
      v13 = (_QWORD *)(a3 + 168);
      if ( (_QWORD *)*v12 != a1 + 50 )
        __fastfail(3u);
      *v13 = a1 + 50;
      *(_QWORD *)(a3 + 176) = v12;
      *v12 = v13;
      a1[51] = v13;
    }
    v14 = *(_QWORD *)(a3 + 184);
    v11 = 259;
    *(_BYTE *)(v14 + 3) |= 1u;
    goto LABEL_13;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
    sub_1C001BA08(a1[75], v7, v8, v9);
  v11 = -2147483631;
LABEL_13:
  KeReleaseSpinLock(v3, v10);
  return v11;
}
