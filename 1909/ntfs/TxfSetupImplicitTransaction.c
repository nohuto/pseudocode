/*
 * XREFs of TxfSetupImplicitTransaction @ 0x1C017249C
 * Callers:
 *     TxfMakeRmLive @ 0x1C0171724 (TxfMakeRmLive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0110C98 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfSetupImplicitTransaction(__int64 a1)
{
  unsigned int v2; // eax
  GUID *v3; // rbx
  unsigned int v4; // edi
  GUID *v5; // rax
  GUID *v7; // [rsp+30h] [rbp-28h] BYREF
  GUID v8; // [rsp+38h] [rbp-20h] BYREF

  *(_QWORD *)&v8.Data1 = 0LL;
  *(_QWORD *)v8.Data4 = 0LL;
  ExUuidCreate(&v8);
  v2 = TxfTransMgrSearchAddTrans(a1, &v8, 0LL, 0x1Au, 0LL, &v7);
  v3 = v7;
  v4 = v2;
  if ( v7 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v7[1].Data4 + 80LL), 1u);
    _InterlockedAnd((volatile signed __int32 *)&v3[1], 0xFDFFFFFF);
    _InterlockedOr((volatile signed __int32 *)&v3[1], 0x5000000u);
    v5 = v7;
    ++*(_DWORD *)&v7->Data2;
    *(_QWORD *)(a1 + 696) = v5;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v3[1].Data4 + 80LL));
    TxfDereferenceTransaction((__int64 *)&v7, 1);
  }
  return v4;
}
