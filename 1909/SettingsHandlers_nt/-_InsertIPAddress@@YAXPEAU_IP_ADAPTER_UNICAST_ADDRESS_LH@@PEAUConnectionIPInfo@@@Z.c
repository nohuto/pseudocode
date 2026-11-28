/*
 * XREFs of ?_InsertIPAddress@@YAXPEAU_IP_ADAPTER_UNICAST_ADDRESS_LH@@PEAUConnectionIPInfo@@@Z @ 0x180110F28
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18010F39C (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D8ECC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x18010F030 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1801111B4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1801111F4 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

void __fastcall _InsertIPAddress(struct _IP_ADAPTER_UNICAST_ADDRESS_LH *a1, struct ConnectionIPInfo *a2)
{
  LPSOCKADDR lpSockaddr; // rdi
  const struct in_addr *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  const IN6_ADDR *v9; // rcx
  const struct in6_addr *v10; // rcx
  __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r9
  PULONG v14; // [rsp+20h] [rbp-F8h]
  PULONG v15; // [rsp+20h] [rbp-F8h]
  STRSAFE_LPWSTR v16; // [rsp+30h] [rbp-E8h] BYREF
  ULONG AddressStringLength; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-D8h]
  WCHAR AddressString[72]; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-38h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-30h] BYREF

  v18 = -2LL;
  lpSockaddr = a1->Address.lpSockaddr;
  if ( !lpSockaddr )
    return;
  AddressString[0] = 0;
  AddressStringLength = 65;
  if ( lpSockaddr->sa_family == 2 )
  {
    if ( a1->SuffixOrigin == NlsoLinkLayerAddress )
      return;
    v5 = (const struct in_addr *)&lpSockaddr->sa_data[2];
    if ( lpSockaddr->sa_data[2] == 127
      || !*(_DWORD *)v5
      || RtlIpv4AddressToStringExW(v5, 0, AddressString, &AddressStringLength) )
    {
      return;
    }
    v8 = -1LL;
    do
      ++v8;
    while ( AddressString[v8] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                v7,
                v6,
                (const unsigned __int16 *)AddressString,
                v8,
                (__int64)v14,
                &v16) >= 0 )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((__int64 *)a2, (__int64)&v16);
      }
      catch ( ATL::CAtlException v20 )
      {
        CoTaskMemFree(v16);
        return;
      }
      return;
    }
LABEL_25:
    GetLastError();
    return;
  }
  if ( lpSockaddr->sa_family != 23
    || IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)&lpSockaddr->sa_data[6])
    || IN6_IS_ADDR_UNSPECIFIED(v9)
    || RtlIpv6AddressToStringExW(v10, *(_DWORD *)&lpSockaddr[1].sa_data[6], 0, AddressString, &AddressStringLength) )
  {
    return;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( AddressString[v13] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
              v12,
              v11,
              (const unsigned __int16 *)AddressString,
              v13,
              (__int64)v15,
              &v16) < 0 )
    goto LABEL_25;
  if ( lpSockaddr->sa_data[6] != -2 )
    goto LABEL_23;
  if ( (lpSockaddr->sa_data[7] & 0xC0) == 0x80 )
  {
    *((_QWORD *)a2 + 48) = v16;
    return;
  }
  if ( (lpSockaddr->sa_data[7] & 0xC0) == 0xC0 )
  {
    *((_QWORD *)a2 + 49) = v16;
  }
  else
  {
LABEL_23:
    if ( a1->SuffixOrigin == NlsoRandom )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(
          (__int64 *)a2 + 12,
          (__int64)&v16);
      }
      catch ( ATL::CAtlException (__int64 *)((char *)&v20 + 4) )
      {
        CoTaskMemFree(v16);
      }
    }
    else
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail((__int64 *)a2 + 6, (__int64)&v16);
      }
      catch ( ATL::CAtlException v21 )
      {
        CoTaskMemFree(v16);
      }
    }
  }
}
