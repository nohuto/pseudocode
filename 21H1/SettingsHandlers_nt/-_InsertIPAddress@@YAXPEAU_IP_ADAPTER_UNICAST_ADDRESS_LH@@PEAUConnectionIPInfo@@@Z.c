/*
 * XREFs of ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x1800AA454
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x1800AA810 (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062448 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x1800ABDE0 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

void __fastcall _InsertIPAddress(struct _IP_ADAPTER_UNICAST_ADDRESS_LH *a1, struct ConnectionIPInfo *a2)
{
  LPSOCKADDR lpSockaddr; // rbx
  const struct in_addr *v5; // rcx
  CHAR *v6; // rdi
  unsigned __int16 *v7; // [rsp+30h] [rbp-E8h] BYREF
  ULONG AddressStringLength; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+40h] [rbp-D8h]
  IMalloc AddressString[18]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v12; // [rsp+E8h] [rbp-30h] BYREF

  v9 = -2LL;
  lpSockaddr = a1->Address.lpSockaddr;
  if ( !lpSockaddr )
    return;
  LOWORD(AddressString[0].__vftable) = 0;
  AddressStringLength = 65;
  if ( lpSockaddr->sa_family == 2 )
  {
    if ( a1->SuffixOrigin == NlsoLinkLayerAddress )
      return;
    v5 = (const struct in_addr *)&lpSockaddr->sa_data[2];
    if ( lpSockaddr->sa_data[2] == 127
      || !*(_DWORD *)v5
      || RtlIpv4AddressToStringExW(v5, 0, (PWSTR)AddressString, &AddressStringLength) )
    {
      return;
    }
    if ( (int)CoAllocString(AddressString, &v7) >= 0 )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(a2, &v7);
      }
      catch ( ATL::CAtlException v11 )
      {
        CoTaskMemFree(v7);
        return;
      }
      return;
    }
LABEL_35:
    GetLastError();
    return;
  }
  if ( lpSockaddr->sa_family != 23 )
    return;
  v6 = &lpSockaddr->sa_data[6];
  if ( !*(_WORD *)&lpSockaddr->sa_data[6]
    && (!*(_WORD *)&lpSockaddr->sa_data[8]
     && !*(_WORD *)&lpSockaddr->sa_data[10]
     && !*(_WORD *)&lpSockaddr->sa_data[12]
     && !lpSockaddr[1].sa_family
     && !*(_WORD *)lpSockaddr[1].sa_data
     && !*(_WORD *)&lpSockaddr[1].sa_data[2]
     && *(_WORD *)&lpSockaddr[1].sa_data[4] == 256
     || !*(_WORD *)v6
     && !*(_WORD *)&lpSockaddr->sa_data[8]
     && !*(_WORD *)&lpSockaddr->sa_data[10]
     && !*(_WORD *)&lpSockaddr->sa_data[12]
     && !lpSockaddr[1].sa_family
     && !*(_WORD *)lpSockaddr[1].sa_data
     && !*(_WORD *)&lpSockaddr[1].sa_data[2]
     && !*(_WORD *)&lpSockaddr[1].sa_data[4]) )
  {
    return;
  }
  if ( RtlIpv6AddressToStringExW(
         (const struct in6_addr *)&lpSockaddr->sa_data[6],
         *(_DWORD *)&lpSockaddr[1].sa_data[6],
         0,
         (PWSTR)AddressString,
         &AddressStringLength) )
  {
    return;
  }
  if ( (int)CoAllocString(AddressString, &v7) < 0 )
    goto LABEL_35;
  if ( *v6 != -2 )
    goto LABEL_33;
  if ( (lpSockaddr->sa_data[7] & 0xC0) == 0x80 )
  {
    *((_QWORD *)a2 + 48) = v7;
    return;
  }
  if ( (lpSockaddr->sa_data[7] & 0xC0) == 0xC0 )
  {
    *((_QWORD *)a2 + 49) = v7;
  }
  else
  {
LABEL_33:
    if ( a1->SuffixOrigin == NlsoRandom )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((char *)a2 + 96, &v7);
      }
      catch ( ATL::CAtlException (__int64 *)((char *)&v11 + 4) )
      {
        CoTaskMemFree(v7);
      }
    }
    else
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((char *)a2 + 48, &v7);
      }
      catch ( ATL::CAtlException v12 )
      {
        CoTaskMemFree(v7);
      }
    }
  }
}
