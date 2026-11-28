/*
 * XREFs of ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1803217C8
 * Callers:
 *     ?Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180320D00 (-Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FAF04 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x180213880 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x18031F520 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     DPA_CreateEx @ 0x180559540 (DPA_CreateEx.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CBitBucketEnum::_BuildEnumDPA(CBitBucket **this)
{
  int v2; // edi
  HDPA *v3; // r14
  HDPA v4; // rax
  __int64 v5; // rdx
  void *v6; // rcx
  struct _ITEMID_CHILD *v7; // rax
  struct _ITEMID_CHILD *v8; // rbp
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v3 = this + 3;
  if ( !this[3] )
  {
    v4 = DPA_CreateEx(0, 0LL);
    *v3 = v4;
    if ( v4 )
    {
      v5 = *((unsigned int *)this + 9);
      if ( (v5 & 0x40) != 0 )
      {
        v10 = 0LL;
        if ( (*(int (__fastcall **)(CBitBucket *, __int64, __int64 *))(*(_QWORD *)this[5] + 120LL))(this[5], v5, &v10) >= 0 )
        {
          pv = 0LL;
          v2 = CTCoAllocPolicy::Alloc(v6, 1, 0x20uLL, &pv);
          if ( v2 >= 0 )
          {
            v11 = 0;
            while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID, int *))(*(_QWORD *)v10 + 24LL))(
                       v10,
                       1LL,
                       pv,
                       &v11)
                 && v11 == 1 )
            {
              v7 = CBitBucket::DataEntryToIDList(this[2], (LPCWSTR *)pv);
              v8 = v7;
              if ( v7 )
              {
                if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            v3,
                            v7) < 0 )
                  CoTaskMemFree(v8);
              }
              UnInitDeletedItem((LPVOID *)pv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          CoTaskMemFree(pv);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v2;
}
