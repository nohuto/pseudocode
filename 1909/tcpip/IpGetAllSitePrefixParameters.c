/*
 * XREFs of IpGetAllSitePrefixParameters @ 0x1C017ACA0
 * Callers:
 *     <none>
 * Callees:
 *     IppGetNextCompartment @ 0x1C0067250 (IppGetNextCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x1C006B534 (IppGetThreadCompartmentInfo.c)
 *     IppDereferenceCompartment @ 0x1C006F7C0 (IppDereferenceCompartment.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     IppFindSitePrefix @ 0x1C017BF80 (IppFindSitePrefix.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C017C848 (IppGetFirstCompartmentSitePrefix.c)
 *     IppGetNextSitePrefix @ 0x1C017CB00 (IppGetNextSitePrefix.c)
 */

__int64 __fastcall IpGetAllSitePrefixParameters(__int64 a1)
{
  int v2; // r12d
  __int64 v3; // r15
  __int64 v4; // rsi
  __int64 v5; // r13
  volatile signed __int32 *NextCompartment; // rdi
  int v7; // eax
  int FirstCompartmentSitePrefix; // ebx
  int v9; // eax
  __int64 result; // rax
  int NextSitePrefix; // r14d
  int v12; // r14d
  __int128 v13; // xmm1
  __int64 v14; // xmm0_8
  int SitePrefix; // eax
  int v16; // r14d
  _BYTE v17[40]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v18, 0, sizeof(v18));
  memset(v17, 0, sizeof(v17));
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 56);
  IppGetThreadCompartmentInfo(v3, (__int64)v18);
  NextCompartment = IppGetNextCompartment(v3, 0, v18);
  v7 = *(_DWORD *)(a1 + 32);
  if ( v7 )
  {
    FirstCompartmentSitePrefix = -2147483622;
    v9 = v7 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
        return 3221225485LL;
      if ( NextCompartment )
      {
        do
        {
          v2 = *NextCompartment;
          NextSitePrefix = IppGetNextSitePrefix(NextCompartment, v4, v17, v5);
          IppDereferenceCompartment((PVOID)NextCompartment);
          if ( NextSitePrefix >= 0 )
          {
            result = (unsigned int)NextSitePrefix;
            v13 = *(_OWORD *)&v17[16];
            *(_OWORD *)v4 = *(_OWORD *)v17;
            v14 = *(_QWORD *)&v17[32];
            *(_OWORD *)(v4 + 16) = v13;
            *(_QWORD *)(v4 + 32) = v14;
            return result;
          }
          if ( NextSitePrefix == -2147483622 )
            break;
          NextCompartment = IppGetNextCompartment(v3, v2, v18);
        }
        while ( NextCompartment );
        if ( NextSitePrefix == -1073741275 )
          return (unsigned int)FirstCompartmentSitePrefix;
      }
      NextCompartment = IppGetNextCompartment(v3, v2, v18);
    }
    for ( ; NextCompartment; NextCompartment = IppGetNextCompartment(v3, v12, v18) )
    {
      v12 = *NextCompartment;
      FirstCompartmentSitePrefix = IppGetFirstCompartmentSitePrefix(NextCompartment, v4, v5);
      IppDereferenceCompartment((PVOID)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  else
  {
    for ( FirstCompartmentSitePrefix = -1073741275; NextCompartment; NextCompartment = IppGetNextCompartment(
                                                                                         v3,
                                                                                         v16,
                                                                                         v18) )
    {
      SitePrefix = IppFindSitePrefix(NextCompartment, v4, v5);
      v16 = *NextCompartment;
      FirstCompartmentSitePrefix = SitePrefix;
      IppDereferenceCompartment((PVOID)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  return (unsigned int)FirstCompartmentSitePrefix;
}
