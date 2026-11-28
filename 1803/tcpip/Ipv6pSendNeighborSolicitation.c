/*
 * XREFs of Ipv6pSendNeighborSolicitation @ 0x1C00794A0
 * Callers:
 *     <none>
 * Callees:
 *     Ipv6pNetAllocate @ 0x1C0033150 (Ipv6pNetAllocate.c)
 *     IppSendDirect @ 0x1C00333E0 (IppSendDirect.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

void __fastcall Ipv6pSendNeighborSolicitation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        IN6_ADDR *a6,
        __int64 a7)
{
  __int64 v7; // rcx
  IN6_ADDR *v10; // r14
  unsigned __int16 v11; // dx
  size_t v13; // r15
  unsigned __int16 v14; // bx
  char *v15; // rax
  UCHAR v16; // al
  __int64 v17; // [rsp+38h] [rbp-70h]
  __int64 v18; // [rsp+50h] [rbp-58h] BYREF
  IN6_ADDR v19; // [rsp+58h] [rbp-50h] BYREF

  v7 = *(_QWORD *)(a2 + 40);
  v10 = a6;
  v11 = *(_WORD *)(a2 + 122) + 40;
  v13 = *(unsigned __int8 *)(v7 + 10);
  if ( !a6 )
  {
    v16 = *(_BYTE *)(a7 + 13);
    v10 = &v19;
    v19 = in6addr_solicitednodemulticastprefix;
    v19.u.Byte[13] = v16;
    v19.u.Word[7] = *(_WORD *)(a7 + 14);
  }
  if ( (*(_DWORD *)(v7 + 36) & 0x210) == 0x10 && a5 )
    v14 = v13 + 2;
  else
    v14 = 0;
  v15 = (char *)Ipv6pNetAllocate(&v18, (unsigned __int16)(v11 + v14 + 24), v11);
  if ( v15 )
  {
    *(_QWORD *)v15 = 135LL;
    *(_OWORD *)(v15 + 8) = *(_OWORD *)a7;
    if ( v14 )
    {
      v15[24] = 1;
      v15[25] = v14 >> 3;
      memmove(v15 + 26, (const void *)(*(_QWORD *)(a2 + 40) + 296LL), v13);
    }
    IppSendDirect((KSPIN_LOCK *)a2, a3, a4, a5, (__int64)v10, 0x3Au, 0LL, v17, v18);
    ++dword_1C01DBB30;
    ++dword_1C01DBD54;
  }
}
