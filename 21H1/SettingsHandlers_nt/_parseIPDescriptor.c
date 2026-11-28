/*
 * XREFs of _parseIPDescriptor @ 0x1801FE330
 * Callers:
 *     <none>
 * Callees:
 *     ?XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z @ 0x180200688 (-XcGetNodeDWORDValue@@YAKPEAUIXMLDOMNode@@PEBGPEAKKKHKPEAH@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x180200894 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

LONG __fastcall parseIPDescriptor(struct IXMLDOMNode *a1, unsigned int *a2, __int64 a3, unsigned int a4)
{
  const unsigned __int16 *v7; // rdx
  LONG result; // eax
  const unsigned __int16 *v9; // rdx
  const unsigned __int16 *v10; // rdx
  const unsigned __int16 *v11; // rdx
  const unsigned __int16 *v12; // rdx
  const unsigned __int16 *v13; // rdx
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rdx
  const unsigned __int16 *v16; // rdx
  const unsigned __int16 *v17; // rdx
  const unsigned __int16 *v18; // rdx
  int v19; // [rsp+40h] [rbp-69h] BYREF
  LPCWSTR Terminator; // [rsp+48h] [rbp-61h] BYREF
  WCHAR S[64]; // [rsp+50h] [rbp-59h] BYREF

  memset_0(S, 0, sizeof(S));
  a2[1358] |= 0x4000u;
  v7 = L"MBNProfile:IPv4";
  v19 = 0;
  if ( a4 == 2 )
    v7 = L"MBNProfileV4:IPv4";
  if ( a4 >= 3 )
    v7 = L"MBNProfileV9:IPv4";
  result = XcGetNodeStringValue(a1, v7, (unsigned __int16 *)S, 0x40uLL, 1, 0LL, &v19);
  if ( !result )
  {
    if ( v19 )
    {
      result = RtlIpv4StringToAddressW(S, 1u, &Terminator, (struct in_addr *)(a2 + 1548));
      if ( result )
        return result;
      a2[1543] |= 0x40u;
    }
    v9 = L"MBNProfile:IPv4MaskField";
    if ( a4 == 2 )
      v9 = L"MBNProfileV4:IPv4MaskField";
    if ( a4 >= 3 )
      v9 = L"MBNProfileV9:IPv4MaskField";
    result = XcGetNodeStringValue(a1, v9, (unsigned __int16 *)S, 0x40uLL, 1, 0LL, &v19);
    if ( !result )
    {
      if ( v19 )
      {
        result = RtlIpv4StringToAddressW(S, 1u, &Terminator, (struct in_addr *)(a2 + 1549));
        if ( result )
          return result;
        a2[1543] |= 0x200u;
      }
      v10 = L"MBNProfile:IPv6";
      if ( a4 == 2 )
        v10 = L"MBNProfileV4:IPv6";
      if ( a4 >= 3 )
        v10 = L"MBNProfileV9:IPv6";
      result = XcGetNodeStringValue(a1, v10, (unsigned __int16 *)S, 0x40uLL, 1, 0LL, &v19);
      if ( !result )
      {
        if ( v19 )
        {
          result = RtlIpv6StringToAddressW(S, &Terminator, (struct in6_addr *)(a2 + 1550));
          if ( result )
            return result;
          a2[1543] |= 0x80u;
        }
        v11 = L"MBNProfile:IPv6PreFixLength";
        if ( a4 == 2 )
          v11 = L"MBNProfileV4:IPv6PreFixLength";
        if ( a4 >= 3 )
          v11 = L"MBNProfileV9:IPv6PreFixLength";
        result = XcGetNodeDWORDValue(a1, v11, a2 + 1554, 0, 0xFFu, 1, 0, &v19);
        if ( !result )
        {
          if ( v19 )
            a2[1543] |= 0x400u;
          v12 = L"MBNProfile:ProtocolId";
          if ( a4 == 2 )
            v12 = L"MBNProfileV4:ProtocolId";
          if ( a4 >= 3 )
            v12 = L"MBNProfileV9:ProtocolId";
          result = XcGetNodeDWORDValue(a1, v12, (unsigned int *)((char *)a2 + 6217), 0, 0xFFu, 1, 0, &v19);
          if ( !result )
          {
            if ( v19 )
              a2[1543] |= 0x100u;
            v13 = L"MBNProfile:SinglePort";
            if ( a4 == 2 )
              v13 = L"MBNProfileV4:SinglePort";
            if ( a4 >= 3 )
              v13 = L"MBNProfileV9:SinglePort";
            result = XcGetNodeDWORDValue(a1, v13, a2 + 1544, 0, 0xFFFFu, 1, 0, &v19);
            if ( !result )
            {
              if ( v19 )
                a2[1543] |= 1u;
              v14 = L"MBNProfile:PortRangeLow";
              if ( a4 == 2 )
                v14 = L"MBNProfileV4:PortRangeLow";
              if ( a4 >= 3 )
                v14 = L"MBNProfileV9:PortRangeLow";
              result = XcGetNodeDWORDValue(a1, v14, (unsigned int *)((char *)a2 + 6178), 0, 0xFFFFu, 1, 0, &v19);
              if ( !result )
              {
                if ( v19 )
                  a2[1543] |= 2u;
                v15 = L"MBNProfile:PortRangeHigh";
                if ( a4 == 2 )
                  v15 = L"MBNProfileV4:PortRangeHigh";
                if ( a4 >= 3 )
                  v15 = L"MBNProfileV9:PortRangeHigh";
                result = XcGetNodeDWORDValue(a1, v15, a2 + 1545, 0, 0xFFFFu, 1, 0, &v19);
                if ( !result )
                {
                  if ( v19 )
                    a2[1543] |= 4u;
                  v16 = L"MBNProfile:TypeofService";
                  if ( a4 == 2 )
                    v16 = L"MBNProfileV4:TypeofService";
                  if ( a4 >= 3 )
                    v16 = L"MBNProfileV9:TypeofService";
                  result = XcGetNodeDWORDValue(a1, v16, (unsigned int *)((char *)a2 + 6182), 0, 0xFFFFu, 1, 0, &v19);
                  if ( !result )
                  {
                    if ( v19 )
                      a2[1543] |= 8u;
                    v17 = L"MBNProfile:FlowLabel";
                    if ( a4 == 2 )
                      v17 = L"MBNProfileV4:FlowLabel";
                    if ( a4 >= 3 )
                      v17 = L"MBNProfileV9:FlowLabel";
                    result = XcGetNodeDWORDValue(a1, v17, a2 + 1546, 0, 0xFFFFFFu, 1, 0, &v19);
                    if ( !result )
                    {
                      if ( v19 )
                        a2[1543] |= 0x10u;
                      v18 = L"MBNProfile:IPSecType";
                      if ( a4 == 2 )
                        v18 = L"MBNProfileV4:IPSecType";
                      if ( a4 >= 3 )
                        v18 = L"MBNProfileV9:IPSecType";
                      result = XcGetNodeDWORDValue(a1, v18, a2 + 1547, 0, 0xFFFFFFFF, 1, 0, &v19);
                      if ( !result )
                      {
                        if ( v19 )
                          a2[1543] |= 0x20u;
                        return 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
