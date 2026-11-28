/*
 * XREFs of InetResolveSockAddrToAf @ 0x1C008E440
 * Callers:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008E308 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BEAD0 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0065CA4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0065E14 (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0065E3C (IN6_IS_ADDR_UNSPECIFIED.c)
 *     _InetDereferenceAf @ 0x1C00816B0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetResolveSockAddrToAf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        SOCKADDR_IN6 *a,
        bool *a6,
        _BYTE *a7,
        _WORD *a8,
        __int64 *a9)
{
  __int16 v10; // dx
  ADDRESS_FAMILY sin6_family; // ax
  const IN6_ADDR *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  _WORD *v16; // rdi
  __int64 v17; // rcx
  __int64 result; // rax
  char v19; // r8
  __int64 v20; // rax

  v10 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v10 != a->sin6_family && (sin6_family || a4) )
  {
    result = 3221225991LL;
    goto LABEL_28;
  }
  if ( v10 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v19 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v19 = a->sin6_flowinfo == 0;
    *a6 = v19;
  }
  else
  {
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v16 = a8;
      *a7 = 1;
      *a8 = 2;
      *a9 = InetFindAndReferenceAf(v14, 2LL, v14, v15);
      v20 = 20LL;
      if ( a->sin6_family != 23 )
        v20 = 16LL;
      *a6 = *(_DWORD *)((char *)&a->sin6_family + v20) == 0;
      v17 = *a9;
      goto LABEL_9;
    }
    if ( !a->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(v13) )
    {
      v16 = a8;
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_8;
    }
    *a6 = 0;
  }
  v16 = a8;
  *a7 = 0;
  *a8 = *(_WORD *)(a2 + 24);
LABEL_8:
  *a9 = a2;
  v17 = a2;
LABEL_9:
  if ( v17 )
  {
    if ( a3 || !*v16 )
      return 0LL;
    if ( v17 != a2 )
      InetDereferenceAf(v17);
  }
  result = 3221225488LL;
LABEL_28:
  *a9 = 0LL;
  return result;
}
