/*
 * XREFs of InetResolveSockAddrToAf @ 0x1C008CD70
 * Callers:
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008CC38 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BF010 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0040BD4 (IN6_IS_ADDR_V4MAPPED.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0040D0C (IN6ADDR_ISUNSPECIFIED.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0040D34 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     _InetDereferenceAf @ 0x1C0080700 (_InetDereferenceAf.c)
 *     InetFindAndReferenceAf @ 0x1C008D60C (InetFindAndReferenceAf.c)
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
  _WORD *v15; // rdi
  __int64 v16; // rcx
  __int64 result; // rax
  char v18; // r8
  __int64 v19; // rax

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
      v18 = IN6ADDR_ISUNSPECIFIED(a);
    else
      v18 = a->sin6_flowinfo == 0;
    *a6 = v18;
  }
  else
  {
    if ( IN6_IS_ADDR_V4MAPPED(&a->sin6_addr) )
    {
      v15 = a8;
      *a7 = 1;
      *a8 = 2;
      *a9 = InetFindAndReferenceAf(v14, 2LL);
      v19 = 20LL;
      if ( a->sin6_family != 23 )
        v19 = 16LL;
      *a6 = *(_DWORD *)((char *)&a->sin6_family + v19) == 0;
      v16 = *a9;
      goto LABEL_9;
    }
    if ( !a->sin6_scope_id && IN6_IS_ADDR_UNSPECIFIED(v13) )
    {
      v15 = a8;
      *a6 = 1;
      *a7 = 0;
      *a8 = 0;
      goto LABEL_8;
    }
    *a6 = 0;
  }
  v15 = a8;
  *a7 = 0;
  *a8 = *(_WORD *)(a2 + 24);
LABEL_8:
  *a9 = a2;
  v16 = a2;
LABEL_9:
  if ( v16 )
  {
    if ( a3 || !*v15 )
      return 0LL;
    if ( v16 != a2 )
      InetDereferenceAf(v16);
  }
  result = 3221225488LL;
LABEL_28:
  *a9 = 0LL;
  return result;
}
