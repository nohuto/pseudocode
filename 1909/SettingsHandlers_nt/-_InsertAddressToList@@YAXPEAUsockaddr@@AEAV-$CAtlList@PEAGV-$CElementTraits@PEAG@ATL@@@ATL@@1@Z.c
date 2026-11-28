/*
 * XREFs of ?_InsertAddressToList@@YAXPEAUsockaddr@@AEAV?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@1@Z @ 0x180110D5C
 * Callers:
 *     ?GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z @ 0x18010F39C (-GetConnectionIPInfo@@YAJAEBU_GUID@@PEAPEAUConnectionIPInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800D8ECC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AddTail@?$CAtlList@PEAGV?$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z @ 0x18010F030 (-AddTail@-$CAtlList@PEAGV-$CElementTraits@PEAG@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAG@Z.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1801111B4 (IN6_IS_ADDR_LOOPBACK.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1801111F4 (IN6_IS_ADDR_UNSPECIFIED.c)
 */

void __fastcall _InsertAddressToList(__int64 a1, __int64 *a2, __int64 *a3)
{
  const struct in_addr *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r9
  const IN6_ADDR *v9; // rcx
  const struct in6_addr *v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r9
  PULONG v15; // [rsp+20h] [rbp-E8h]
  PULONG v16; // [rsp+20h] [rbp-E8h]
  ULONG AddressStringLength; // [rsp+30h] [rbp-D8h] BYREF
  STRSAFE_LPWSTR v18[3]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR AddressString[72]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-28h] BYREF

  v18[1] = (STRSAFE_LPWSTR)-2LL;
  AddressString[0] = 0;
  AddressStringLength = 65;
  if ( *(_WORD *)a1 == 2 )
  {
    v5 = (const struct in_addr *)(a1 + 4);
    if ( *(_BYTE *)v5 == 127 || !*(_DWORD *)v5 || RtlIpv4AddressToStringExW(v5, 0, AddressString, &AddressStringLength) )
      return;
    v8 = -1LL;
    do
      ++v8;
    while ( AddressString[v8] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
                v7,
                v6,
                (const unsigned __int16 *)AddressString,
                v8,
                (__int64)v15,
                v18) >= 0 )
    {
      try
      {
        ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(a2, (__int64)v18);
      }
      catch ( ATL::CAtlException v20 )
      {
        CoTaskMemFree(v18[0]);
        return;
      }
      return;
    }
LABEL_16:
    GetLastError();
    return;
  }
  if ( *(_WORD *)a1 != 23
    || IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(a1 + 8))
    || IN6_IS_ADDR_UNSPECIFIED(v9)
    || RtlIpv6AddressToStringExW(v10, *(_DWORD *)(v11 + 24), 0, AddressString, &AddressStringLength) )
  {
    return;
  }
  v14 = -1LL;
  do
    ++v14;
  while ( AddressString[v14] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(
              v13,
              v12,
              (const unsigned __int16 *)AddressString,
              v14,
              (__int64)v16,
              v18) < 0 )
    goto LABEL_16;
  try
  {
    ATL::CAtlList<unsigned short *,ATL::CElementTraits<unsigned short *>>::AddTail(a3, (__int64)v18);
  }
  catch ( ATL::CAtlException (__int64 *)((char *)&v20 + 4) )
  {
    CoTaskMemFree(v18[0]);
  }
}
