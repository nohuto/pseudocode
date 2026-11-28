/*
 * XREFs of IppLookupPrefixPolicy @ 0x1C00668C8
 * Callers:
 *     IppFindBestSourceAddressOnHost @ 0x1C0061EFC (IppFindBestSourceAddressOnHost.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 */

void __fastcall IppLookupPrefixPolicy(IN6_ADDR *a1, int a2, _QWORD *a3)
{
  char *v3; // rbx
  IN6_ADDR *v5; // rdi
  KIRQL v6; // bp
  char *v7; // r9
  __int64 v8; // r11
  unsigned int v9; // edx
  char *v10; // r10
  IN6_ADDR *v11; // r8
  UCHAR v12; // cl
  char v13; // al
  int v14; // [rsp+20h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-50h] BYREF
  IN6_ADDR v16; // [rsp+40h] [rbp-38h] BYREF

  v3 = 0LL;
  v5 = a1;
  if ( a2 != 16 )
  {
    v5 = &v16;
    v14 = *(_DWORD *)a1->u.Byte;
    v16 = in6addr_v4mappedprefix;
    *(_DWORD *)&v16.u.Word[6] = v14;
  }
  v6 = KfRaiseIrql(2u);
  _InterlockedIncrement(&dword_1C0202EE8);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_1C0202EE8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_1C0202EE8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_1C0202EF0 )
    goto LABEL_21;
  v7 = (char *)qword_1C0202EF8;
  v8 = (unsigned int)dword_1C0202EF0;
  do
  {
    v9 = *((_DWORD *)v7 + 4);
    v10 = v7;
    v11 = v5;
    while ( v9 > 8 )
    {
      v12 = v11->u.Byte[0];
      v11 = (IN6_ADDR *)((char *)v11 + 1);
      v13 = *v10++;
      if ( v12 != v13 )
        goto LABEL_13;
      v9 -= 8;
    }
    if ( (!v9 || v11->u.Byte[0] >> (8 - v9) == (unsigned __int8)*v10 >> (8 - v9))
      && (!v3 || *((_DWORD *)v3 + 4) < *((_DWORD *)v7 + 4)) )
    {
      v3 = v7;
    }
LABEL_13:
    v7 += 28;
    --v8;
  }
  while ( v8 );
  if ( !v3 )
LABEL_21:
    v3 = (char *)&NullPrefixPolicy;
  *a3 = *(_QWORD *)(v3 + 20);
  _InterlockedDecrement(&dword_1C0202EE8);
  KeLowerIrql(v6);
}
