/*
 * XREFs of NetioRegisterAddressChangeNotification @ 0x1C01A0860
 * Callers:
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0239ECC (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     InternalRegisterChangeNotification @ 0x1C01A0A0C (InternalRegisterChangeNotification.c)
 */

__int64 NetioRegisterAddressChangeNotification()
{
  _DWORD *PoolWithTag; // rax
  _DWORD *v1; // rbx
  __int64 result; // rax
  __int64 v3; // r9
  __int64 v4; // rax
  unsigned int v5; // edi

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x70uLL, 0x70614C4Eu);
  v1 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, 0x70uLL);
  v1[2] = 10;
  *((_QWORD *)v1 + 6) = v1 + 16;
  *((_QWORD *)v1 + 7) = v1 + 22;
  *((_QWORD *)v1 + 10) = 0LL;
  v1[17] = 0;
  *((_QWORD *)v1 + 9) = WfpIpAddressChangeCallback;
  LOBYTE(v3) = 1;
  *((_WORD *)v1 + 32) = 2;
  v4 = *((_QWORD *)v1 + 7);
  *(_QWORD *)(v4 + 16) = 0LL;
  *(_DWORD *)(v4 + 4) = 0;
  *(_QWORD *)(v4 + 8) = WfpIpAddressChangeCallback;
  *(_WORD *)v4 = 23;
  result = InternalRegisterChangeNotification(0LL, v1, NetioAddressChangeCallBack, v3);
  v5 = result;
  if ( (int)result >= 0 )
  {
    gWfpIpAddressChangeNotification = v1;
  }
  else
  {
    ExFreePoolWithTag(v1, 0x70614C4Eu);
    gWfpIpAddressChangeNotification = 0LL;
    return v5;
  }
  return result;
}
