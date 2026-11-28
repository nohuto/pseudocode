/*
 * XREFs of InetResolveSockAddrToAf @ 0x1C005E3C0
 * Callers:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C005E2CC (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BB180 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C005E88C (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009A3AC (IN6_IS_ADDR_V4MAPPED.c)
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
  __int64 v13; // r8
  _WORD *v14; // rdi
  bool v15; // zf
  __int64 v16; // rcx
  __int64 result; // rax
  char v18; // r8
  __int64 v19; // rax

  v10 = *(_WORD *)(a2 + 24);
  sin6_family = a->sin6_family;
  if ( v10 != a->sin6_family && (sin6_family || a4) )
  {
    result = 3221225991LL;
    goto LABEL_27;
  }
  if ( v10 != 23 || a4 )
  {
    if ( sin6_family == 23 )
      v18 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v18 = a->sin6_flowinfo == 0;
    v16 = a2;
    v14 = a8;
    *a6 = v18;
  }
  else
  {
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v14 = a8;
      *a7 = 1;
      *a8 = 2;
      *a9 = InetFindAndReferenceAf(v13, 2LL);
      v19 = 20LL;
      if ( a->sin6_family != 23 )
        v19 = 16LL;
      *a6 = *(_DWORD *)((char *)&a->sin6_family + v19) == 0;
      v16 = *a9;
      goto LABEL_9;
    }
    v14 = a8;
    v15 = IN6ADDR_ISUNSPECIFIED(a) == 0;
    v16 = a2;
    if ( !v15 )
    {
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_8;
    }
    *a6 = 0;
  }
  *a7 = 0;
  *v14 = *(_WORD *)(a2 + 24);
LABEL_8:
  *a9 = a2;
LABEL_9:
  if ( v16 )
  {
    if ( a3 || !*v14 )
      return 0LL;
    if ( v16 != a2 )
      InetDereferenceAf(v16);
  }
  result = 3221225488LL;
LABEL_27:
  *a9 = 0LL;
  return result;
}
