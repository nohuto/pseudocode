/*
 * XREFs of Ipv6pSendRedirectHelper @ 0x1C01A6970
 * Callers:
 *     Ipv6pSendRedirect @ 0x1C01A6940 (Ipv6pSendRedirect.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00A61D8 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppAllocateIcmpError @ 0x1C01870EC (IppAllocateIcmpError.c)
 */

void __fastcall Ipv6pSendRedirectHelper(_OWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v6; // rbx
  unsigned int v8; // edi
  unsigned __int8 v9; // r12
  unsigned int v10; // r15d
  unsigned int v11; // esi
  unsigned int v12; // r14d
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _OWORD *v15; // rcx
  _QWORD *v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rbx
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
    v10 = v8 + 80;
    KeLowerIrql(NewIrql[0]);
    v11 = *(_DWORD *)(a4 + 24);
    if ( v8 + 80 + v11 + 8 <= 0x500 )
    {
      v12 = ((v11 + 7) & 0xFFFFFFF8) - v11;
    }
    else
    {
      v11 = 1272 - v10;
      v12 = 0;
    }
    if ( (int)IppAllocateIcmpError(
                &v24,
                (PVOID *)&v21,
                (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v6 + 40) + 8LL) + 40,
                v10 + v12 + v11 - 32) >= 0 )
    {
      v14 = v21;
      v15 = v22;
      *v21 = 137LL;
      v16 = v14 + 5;
      *(_OWORD *)(v14 + 1) = *(_OWORD *)(a3 + 136);
      *(_OWORD *)(v14 + 3) = *v15;
      if ( v8 )
      {
        *((_BYTE *)v14 + 41) = v8 >> 3;
        *(_BYTE *)v16 = 2;
        memmove((char *)v14 + 42, Src, v9);
        v16 = (_QWORD *)((char *)v16 + v8);
      }
      v17 = v23;
      *(_BYTE *)v16 = 4;
      *((_BYTE *)v16 + 1) = (v12 + v11 + 8) >> 3;
      *(_DWORD *)((char *)v16 + 2) = 0;
      *((_WORD *)v16 + 3) = 0;
      RtlCopyMdlToBuffer(*(_QWORD *)(v17 + 32), *(unsigned int *)(v17 + 40), v16 + 1, v11, v26);
      memset((char *)v16 + v11 + 8, 0, v12);
      v18 = LinkLocalUnicastAddress;
      v27[0] = v24;
      LOWORD(v27[7]) = 58;
      v27[20] = v25;
      LODWORD(v27[19]) = scopeid_unspecified;
      v27[3] = &Ipv6pNdSessionState;
      LOWORD(v27[6]) = 2;
      v27[16] = LinkLocalUnicastAddress;
      IppSendDatagramsCommon(0LL, 0, (__int64)Ipv6Global, qword_1C01F4280, v27);
      ++dword_1C01F8370;
      v13 = v18;
      ++dword_1C01F859C;
    }
    else
    {
      v13 = LinkLocalUnicastAddress;
    }
    IppDereferenceLocalAddress(v13);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
    KeLowerIrql(NewIrql[0]);
  }
}
