/*
 * XREFs of ?_BuildEnumDPA@CBitBucketEnum@@AEAAJXZ @ 0x1802EA408
 * Callers:
 *     ?Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1802E99E0 (-Next@CBitBucketEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180108778 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801ED894 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802E82F8 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     DPA_CreateEx @ 0x18052D700 (DPA_CreateEx.c)
 */

__int64 __fastcall CBitBucketEnum::_BuildEnumDPA(CBitBucketEnum *this)
{
  int v1; // edi
  HDPA *v2; // r14
  HDPA v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  void *v7; // rcx
  struct _ITEMID_CHILD *v8; // rax
  struct _ITEMID_CHILD *v9; // rbp
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (HDPA *)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    v4 = DPA_CreateEx(0, 0LL);
    *v2 = v4;
    if ( v4 )
    {
      v5 = *((unsigned int *)this + 9);
      if ( (v5 & 0x40) != 0 )
      {
        v6 = *((_QWORD *)this + 5);
        v11 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 120LL))(v6, v5, &v11) >= 0 )
        {
          pv = 0LL;
          v1 = CTCoAllocPolicy::Alloc(v7, 1, 0x20uLL, &pv);
          if ( v1 >= 0 )
          {
            v12 = 0;
            while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID, int *))(*(_QWORD *)v11 + 24LL))(
                       v11,
                       1LL,
                       pv,
                       &v12)
                 && v12 == 1 )
            {
              v8 = CBitBucket::DataEntryToIDList(*((CBitBucket **)this + 2), (LPCWSTR *)pv);
              v9 = v8;
              if ( v8 )
              {
                if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            v2,
                            v8) < 0 )
                  CoTaskMemFree(v9);
              }
              UnInitDeletedItem((LPVOID *)pv);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          CoTaskMemFree(pv);
        }
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v1;
}
