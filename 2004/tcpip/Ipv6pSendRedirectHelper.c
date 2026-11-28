/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1C0194340
 * Callers:
 *     Ipv6pSendRedirect @ 0x1C0194310 (Ipv6pSendRedirect.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0022B94 (RtlAcquireReadLock.c)
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppAllocateIcmpError @ 0x1C0056EE4 (IppAllocateIcmpError.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C008F3CC (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

void __fastcall Ipv6pSendRedirectHelper(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  unsigned int v5; // r14d
  __int64 v7; // rbx
  unsigned int v9; // edi
  size_t v10; // r13
  unsigned int v11; // esi
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _OWORD *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v19; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  __int64 LinkLocalUnicastAddress; // [rsp+48h] [rbp-B8h]
  _OWORD *v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+68h] [rbp-98h]
  _QWORD v26[26]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE Src[32]; // [rsp+140h] [rbp+40h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v5 = 0;
  v25 = a2;
  v22 = a1;
  v23 = a4;
  v7 = *(_QWORD *)(v4 + 8);
  NewIrql[0] = 0;
  v9 = 0;
  v20 = 0LL;
  v19 = 0LL;
  v10 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 10LL);
  v24 = 0LL;
  memset(v26, 0, 0xC8uLL);
  RtlAcquireReadLock((volatile signed __int32 *)(v7 + 392), NewIrql);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v7);
  if ( LinkLocalUnicastAddress )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 48) + 36LL) & 0x210) == 0x10 && *(_DWORD *)(a3 + 64) != 1 )
    {
      memmove(Src, (const void *)(a3 + 152), v10);
      v9 = v10 + 2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 400));
    KeLowerIrql(NewIrql[0]);
    v11 = *(_DWORD *)(a4 + 24);
    if ( v9 + 80 + v11 + 8 <= 0x500 )
      v5 = ((v11 + 7) & 0xFFFFFFF8) - v11;
    else
      v11 = 1272 - (v9 + 80);
    if ( (int)IppAllocateIcmpError(
                &v20,
                (PVOID *)&v19,
                (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v7 + 48) + 8LL) + 40,
                v5 + v11 + 8 + v9 + 40) >= 0 )
    {
      v13 = v19;
      v14 = v22;
      *v19 = 137LL;
      v15 = v13 + 5;
      *(_OWORD *)(v13 + 1) = *(_OWORD *)(a3 + 136);
      *(_OWORD *)(v13 + 3) = *v14;
      if ( v9 )
      {
        *(_BYTE *)v15 = 2;
        *((_BYTE *)v13 + 41) = v9 >> 3;
        memmove((char *)v13 + 42, Src, v10);
        v15 = (_QWORD *)((char *)v15 + v9);
      }
      v16 = v23;
      *(_BYTE *)v15 = 4;
      *((_BYTE *)v15 + 1) = (v5 + v11 + 8) >> 3;
      *(_DWORD *)((char *)v15 + 2) = 0;
      *((_WORD *)v15 + 3) = 0;
      RtlCopyMdlToBuffer(*(_QWORD *)(v16 + 32), *(unsigned int *)(v16 + 40), v15 + 1, v11, &v24);
      memset((char *)v15 + v11 + 8, 0, v5);
      v17 = LinkLocalUnicastAddress;
      v26[0] = v20;
      LOWORD(v26[7]) = 58;
      v26[18] = v25;
      LODWORD(v26[17]) = scopeid_unspecified;
      v26[3] = &Ipv6pNdSessionState;
      LOWORD(v26[6]) = 2;
      v26[14] = LinkLocalUnicastAddress;
      IppSendDatagramsCommon(0LL, 0, (__int64)Ipv6Global, qword_1C01F50A0, v26);
      ++dword_1C01F8B38;
      v12 = v17;
      ++dword_1C01F8D64;
    }
    else
    {
      v12 = LinkLocalUnicastAddress;
    }
    IppDereferenceLocalAddress(v12);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 400));
    KeLowerIrql(NewIrql[0]);
  }
}
