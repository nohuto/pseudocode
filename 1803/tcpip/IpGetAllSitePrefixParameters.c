/*
 * XREFs of IpGetAllSitePrefixParameters @ 0x1C014C530
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppGetThreadCompartmentInfo @ 0x1C003A44C (IppGetThreadCompartmentInfo.c)
 *     IppGetNextCompartment @ 0x1C0078E08 (IppGetNextCompartment.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppFillSitePrefixRod @ 0x1C014D95C (IppFillSitePrefixRod.c)
 *     IppFindSitePrefixEntryUnderSpinLock @ 0x1C014E080 (IppFindSitePrefixEntryUnderSpinLock.c)
 *     IppGetFirstCompartmentSitePrefix @ 0x1C014E940 (IppGetFirstCompartmentSitePrefix.c)
 *     IppGetNextSitePrefix @ 0x1C014EBD0 (IppGetNextSitePrefix.c)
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
  KIRQL v15; // r12
  __int64 SitePrefixEntryUnderSpinLock; // rax
  int v17; // r14d
  _BYTE v18[40]; // [rsp+20h] [rbp-50h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  memset(v18, 0, sizeof(v18));
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 56);
  IppGetThreadCompartmentInfo(v3, (__int64)v19);
  NextCompartment = IppGetNextCompartment(v3, 0, (__int64)v19);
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
          NextSitePrefix = IppGetNextSitePrefix(NextCompartment, v4, v18, v5);
          IppDereferenceCompartment((PVOID)NextCompartment);
          if ( NextSitePrefix >= 0 )
          {
            result = (unsigned int)NextSitePrefix;
            v13 = *(_OWORD *)&v18[16];
            *(_OWORD *)v4 = *(_OWORD *)v18;
            v14 = *(_QWORD *)&v18[32];
            *(_OWORD *)(v4 + 16) = v13;
            *(_QWORD *)(v4 + 32) = v14;
            return result;
          }
          if ( NextSitePrefix == -2147483622 )
            break;
          NextCompartment = IppGetNextCompartment(v3, v2, (__int64)v19);
        }
        while ( NextCompartment );
        if ( NextSitePrefix == -1073741275 )
          return (unsigned int)FirstCompartmentSitePrefix;
      }
      NextCompartment = IppGetNextCompartment(v3, v2, (__int64)v19);
    }
    for ( ; NextCompartment; NextCompartment = IppGetNextCompartment(v3, v12, (__int64)v19) )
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
    for ( FirstCompartmentSitePrefix = -1073741275;
          NextCompartment;
          NextCompartment = IppGetNextCompartment(v3, v17, (__int64)v19) )
    {
      FirstCompartmentSitePrefix = -1073741275;
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NextCompartment + 80);
      SitePrefixEntryUnderSpinLock = IppFindSitePrefixEntryUnderSpinLock(NextCompartment, v4, 0LL, 0LL);
      if ( SitePrefixEntryUnderSpinLock )
      {
        FirstCompartmentSitePrefix = 0;
        IppFillSitePrefixRod(SitePrefixEntryUnderSpinLock, v5);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)NextCompartment + 80, v15);
      v17 = *NextCompartment;
      IppDereferenceCompartment((PVOID)NextCompartment);
      if ( FirstCompartmentSitePrefix >= 0 )
        break;
    }
  }
  return (unsigned int)FirstCompartmentSitePrefix;
}
