/*
 * XREFs of ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x180343620
 * Callers:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1803437E8 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x180563844 (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180563914 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800995BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800CB0C8 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetGUID@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_GUID@@@Z @ 0x18026D920 (--$GetGUID@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _GetConnectedSidFromPropertyStore(
        struct IPropertyStore *a1,
        struct IIdentityStore *a2,
        unsigned __int16 **a3)
{
  signed int v5; // ebx
  unsigned __int16 v6; // r15
  PSID v7; // rdi
  LPVOID pv; // [rsp+40h] [rbp-39h] BYREF
  PSID Sid; // [rsp+48h] [rbp-31h] BYREF
  PROPERTYKEY v11; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v12; // [rsp+70h] [rbp-9h] BYREF
  struct IPropertyStore *v13; // [rsp+78h] [rbp-1h] BYREF
  GUID fmtid; // [rsp+80h] [rbp+7h] BYREF
  DWORD pid; // [rsp+90h] [rbp+17h]

  *a3 = 0LL;
  v13 = a1;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  fmtid = PKEY_Identity_UniqueID.fmtid;
  pid = PKEY_Identity_UniqueID.pid;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v13,
         (__int128 *)&fmtid,
         (LARGE_INTEGER *)&pv);
  if ( v5 >= 0 )
  {
    v11 = PKEY_Identity_ProviderID;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(&v13, (__int128 *)&v11, &fmtid);
    if ( v5 >= 0 )
    {
      v12 = 0;
      v5 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, _QWORD, unsigned __int16 *))a2->lpVtbl->ConvertToSid)(
             a2,
             pv,
             &fmtid,
             0LL,
             0LL,
             &v12);
      if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
      {
        v6 = v12;
        v5 = CTLocalAllocPolicy::Alloc((void *)0x80000000LL, 64, v12, &Sid);
        if ( v5 >= 0 )
        {
          v7 = Sid;
          v5 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, PSID, unsigned __int16 *))a2->lpVtbl->ConvertToSid)(
                 a2,
                 pv,
                 &fmtid,
                 v6,
                 Sid,
                 &v12);
          if ( v5 >= 0 )
            v5 = !ConvertSidToStringSidW(v7, a3) ? 0x80004005 : 0;
          LocalFree(v7);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v5;
}
