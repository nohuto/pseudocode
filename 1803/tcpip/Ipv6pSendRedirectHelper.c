/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1C0184570
 * Callers:
 *     Ipv6pSendRedirect @ 0x1C0184540 (Ipv6pSendRedirect.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0087EC4 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppAllocateIcmpError @ 0x1C015DFEC (IppAllocateIcmpError.c)
 */

void __fastcall Ipv6pSendRedirectHelper(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  unsigned int v8; // edi
  size_t v9; // r15
  __int64 LinkLocalUnicastAddress; // r12
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // esi
  __int64 v14; // r13
  _QWORD *v15; // rax
  _OWORD *v16; // rcx
  _QWORD *v17; // rbx
  __int64 v18; // rcx
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD *v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  char v25[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[28]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE Src[32]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v24 = a2;
  v21 = a1;
  v22 = a4;
  v6 = *(_QWORD *)(v4 + 8);
  v8 = 0;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 40) + 10LL);
  memset(v26, 0, 0xD8uLL);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 384), NewIrql);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v6);
  if ( LinkLocalUnicastAddress )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 36LL) & 0x210) == 0x10 && *(_DWORD *)(a3 + 64) != 1 )
    {
      memmove(Src, (const void *)(a3 + 224), v9);
      v8 = v9 + 2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
    KeLowerIrql(NewIrql[0]);
    v11 = *(_DWORD *)(a4 + 24);
    v12 = v8 + 80 + v11 + 8;
    if ( v12 <= 0x500 )
      v13 = ((v11 + 7) & 0xFFFFFFF8) - v11;
    else
      v13 = 0;
    v14 = 1272 - (v8 + 80);
    if ( v12 <= 0x500 )
      v14 = v11;
    if ( (int)IppAllocateIcmpError(
                &v23,
                (PVOID *)&v20,
                (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v6 + 40) + 8LL) + 40,
                v14 + v13 + 8 + v8 + 40) >= 0 )
    {
      v15 = v20;
      v16 = v21;
      *v20 = 137LL;
      v17 = v15 + 5;
      *(_OWORD *)(v15 + 1) = *(_OWORD *)(a3 + 208);
      *(_OWORD *)(v15 + 3) = *v16;
      if ( v8 )
      {
        *(_BYTE *)v17 = 2;
        *((_BYTE *)v15 + 41) = v8 >> 3;
        memmove((char *)v15 + 42, Src, v9);
        v17 = (_QWORD *)((char *)v17 + v8);
      }
      v18 = v22;
      *(_BYTE *)v17 = 4;
      *((_BYTE *)v17 + 1) = ((unsigned int)v14 + v13 + 8) >> 3;
      *(_DWORD *)((char *)v17 + 2) = 0;
      *((_WORD *)v17 + 3) = 0;
      RtlCopyMdlToBuffer(*(_QWORD *)(v18 + 32), *(unsigned int *)(v18 + 40), v17 + 1, (unsigned int)v14, v25);
      memset((char *)v17 + v14 + 8, 0, v13);
      v26[0] = v23;
      LOWORD(v26[6]) = 2;
      LOWORD(v26[7]) = 58;
      v26[20] = v24;
      LODWORD(v26[19]) = scopeid_unspecified;
      v26[3] = &Ipv6pNdSessionState;
      v26[16] = LinkLocalUnicastAddress;
      IppSendDatagramsCommon(0LL, 0, (__int64)&Ipv6Global, qword_1C01D80B0, v26);
      ++dword_1C01DBB30;
      ++dword_1C01DBD5C;
    }
    IppDereferenceLocalAddress(LinkLocalUnicastAddress);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
    KeLowerIrql(NewIrql[0]);
  }
}
