/*
 * XREFs of ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x1800AA680
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800AA810 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800ABDE0 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

void __fastcall _InsertAddressToList(__int64 a1, __int64 a2, __int64 a3)
{
  const struct in_addr *v5; // rcx
  ULONG AddressStringLength; // [rsp+30h] [rbp-D8h] BYREF
  unsigned __int16 *v7[3]; // [rsp+38h] [rbp-D0h] BYREF
  IMalloc AddressString[18]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v9; // [rsp+E0h] [rbp-28h] BYREF

  v7[1] = (unsigned __int16 *)-2LL;
  LOWORD(AddressString[0].__vftable) = 0;
  AddressStringLength = 65;
  if ( *(_WORD *)a1 == 2 )
  {
    v5 = (const struct in_addr *)(a1 + 4);
    if ( *(_BYTE *)v5 == 127
      || !*(_DWORD *)v5
      || RtlIpv4AddressToStringExW(v5, 0, (PWSTR)AddressString, &AddressStringLength) )
    {
      return;
    }
    if ( (int)CoAllocString(AddressString, v7) >= 0 )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(a2, v7);
      }
      catch ( ATL::CAtlException v9 )
      {
        CoTaskMemFree(v7[0]);
        return;
      }
      return;
    }
LABEL_26:
    GetLastError();
    return;
  }
  if ( *(_WORD *)a1 != 23
    || !*(_WORD *)(a1 + 8)
    && (!*(_WORD *)(a1 + 10)
     && !*(_WORD *)(a1 + 12)
     && !*(_WORD *)(a1 + 14)
     && !*(_WORD *)(a1 + 16)
     && !*(_WORD *)(a1 + 18)
     && !*(_WORD *)(a1 + 20)
     && *(_WORD *)(a1 + 22) == 256
     || !*(_WORD *)(a1 + 8)
     && !*(_WORD *)(a1 + 10)
     && !*(_WORD *)(a1 + 12)
     && !*(_WORD *)(a1 + 14)
     && !*(_WORD *)(a1 + 16)
     && !*(_WORD *)(a1 + 18)
     && !*(_WORD *)(a1 + 20)
     && !*(_WORD *)(a1 + 22))
    || RtlIpv6AddressToStringExW(
         (const struct in6_addr *)(a1 + 8),
         *(_DWORD *)(a1 + 24),
         0,
         (PWSTR)AddressString,
         &AddressStringLength) )
  {
    return;
  }
  if ( (int)CoAllocString(AddressString, v7) < 0 )
    goto LABEL_26;
  try
  {
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(a3, v7);
  }
  catch ( ATL::CAtlException (__int64 *)((char *)&v9 + 4) )
  {
    CoTaskMemFree(v7[0]);
  }
}
