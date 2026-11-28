/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1C01A86C0
 * Callers:
 *     Ipv6pSendRedirect @ 0x1C01A8690 (Ipv6pSendRedirect.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppAllocateIcmpError @ 0x1C007C878 (IppAllocateIcmpError.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00987C0 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall Ipv6pSendRedirectHelper(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  unsigned int v8; // edi
  unsigned __int8 v9; // r12
  unsigned int v10; // esi
  unsigned int v11; // r14d
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _OWORD *v14; // rcx
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 LinkLocalUnicastAddress; // [rsp+38h] [rbp-C8h]
  _QWORD *v21; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD *v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A0h]
  char v26[8]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v27[28]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE Src[32]; // [rsp+150h] [rbp+50h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v25 = a2;
  v22 = a1;
  v23 = a4;
  v6 = *(_QWORD *)(v4 + 8);
  v8 = 0;
  v9 = *(_BYTE *)(*(_QWORD *)(v6 + 40) + 10LL);
  memset(v27, 0, 0xD8uLL);
  RtlAcquireReadLock((volatile signed __int32 *)(v6 + 384), NewIrql);
  LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v6);
  if ( LinkLocalUnicastAddress )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 36LL) & 0x210) == 0x10 && *(_DWORD *)(a3 + 64) != 1 )
    {
      memmove(Src, (const void *)(a3 + 152), v9);
      v8 = v9 + 2;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
    KeLowerIrql(NewIrql[0]);
    v10 = *(_DWORD *)(a4 + 24);
    if ( v8 + 80 + v10 + 8 <= 0x500 )
    {
      v11 = ((v10 + 7) & 0xFFFFFFF8) - v10;
    }
    else
    {
      v10 = 1272 - (v8 + 80);
      v11 = 0;
    }
    if ( (int)IppAllocateIcmpError(
                &v24,
                (PVOID *)&v21,
                (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v6 + 40) + 8LL) + 40,
                v11 + v10 + 8 + v8 + 40) >= 0 )
    {
      v13 = v21;
      v14 = v22;
      *v21 = 137LL;
      v15 = v13 + 5;
      *(_OWORD *)(v13 + 1) = *(_OWORD *)(a3 + 136);
      *(_OWORD *)(v13 + 3) = *v14;
      if ( v8 )
      {
        *((_BYTE *)v13 + 41) = v8 >> 3;
        *(_BYTE *)v15 = 2;
        memmove((char *)v13 + 42, Src, v9);
        v15 = (_QWORD *)((char *)v15 + v8);
      }
      v16 = v23;
      *(_BYTE *)v15 = 4;
      *((_BYTE *)v15 + 1) = (v11 + v10 + 8) >> 3;
      *(_DWORD *)((char *)v15 + 2) = 0;
      *((_WORD *)v15 + 3) = 0;
      RtlCopyMdlToBuffer(*(_QWORD *)(v16 + 32), *(unsigned int *)(v16 + 40), v15 + 1, v10, v26);
      memset((char *)v15 + v10 + 8, 0, v11);
      v17 = LinkLocalUnicastAddress;
      v27[0] = v24;
      LOWORD(v27[7]) = 58;
      v27[20] = v25;
      LODWORD(v27[19]) = scopeid_unspecified;
      v27[3] = &Ipv6pNdSessionState;
      LOWORD(v27[6]) = 2;
      v27[16] = LinkLocalUnicastAddress;
      IppSendDatagramsCommon(v18, 0, (__int64)Ipv6Global, qword_1C01F90A0, v27);
      ++dword_1C01FCB38;
      v12 = v17;
      ++dword_1C01FCD64;
    }
    else
    {
      v12 = LinkLocalUnicastAddress;
    }
    IppDereferenceLocalAddress(v12);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
    KeLowerIrql(NewIrql[0]);
  }
}
