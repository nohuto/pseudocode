/*
 * XREFs of CompleteAllCollectionWaitWakeIrps @ 0x1C00028D8
 * Callers:
 *     HidpFdoPower @ 0x1C00076C0 (HidpFdoPower.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001A340 (HidpFdoWaitWakeComplete.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall CompleteAllCollectionWaitWakeIrps(__int64 a1, int a2)
{
  KSPIN_LOCK *v3; // rbx
  KIRQL v5; // r9
  __int64 ****v6; // r8
  __int64 ***v7; // rcx
  __int64 *result; // rax
  __int64 **v9; // rax
  _QWORD *v10; // rax
  __int64 *v11; // rcx
  _IRP *v12; // rbx
  __int64 *v13; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v14; // [rsp+28h] [rbp-8h]

  v14 = &v13;
  v3 = (KSPIN_LOCK *)(a1 + 416);
  v13 = (__int64 *)&v13;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 416));
  v6 = (__int64 ****)(a1 + 400);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (__int64 ***)v6 )
      break;
    if ( v7[1] != (__int64 **)v6 || (v9 = *v7, (*v7)[1] != (__int64 *)v7) )
LABEL_16:
      __fastfail(3u);
    *v6 = (__int64 ***)v9;
    v9[1] = (__int64 *)v6;
    v7[1] = (__int64 **)v7;
    *v7 = (__int64 **)v7;
    if ( _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL) )
    {
      v10 = v14;
      if ( *v14 != (__int64 *)&v13 )
        goto LABEL_16;
      v7[1] = v14;
      *v7 = &v13;
      *v10 = v7;
      v14 = (__int64 **)v7;
      _InterlockedExchange64((volatile __int64 *)(v7[2][5][8] + 144), 0LL);
    }
  }
  KeReleaseSpinLock(v3, v5);
  while ( 1 )
  {
    result = v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    if ( (__int64 **)v13[1] != &v13 )
      goto LABEL_16;
    v11 = (__int64 *)*v13;
    if ( *(__int64 **)(*v13 + 8) != v13 )
      goto LABEL_16;
    v13 = (__int64 *)*v13;
    v11[1] = (__int64)&v13;
    v12 = (_IRP *)(result - 21);
    *((_DWORD *)result - 30) = a2;
    if ( *(_BYTE *)(a1 + 308) )
      PoSetSystemWake((PIRP)(result - 21));
    IofCompleteRequest(v12, 0);
  }
  *(_BYTE *)(a1 + 308) = 0;
  return result;
}
