/*
 * XREFs of ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x18030B0C8
 * Callers:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x18030B284 (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
 *     ?GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z @ 0x180537310 (-GetConnectedSidFromSid@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1805373DC (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180030BF4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800A3750 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$GetGUID@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAU_GUID@@@Z @ 0x1802416E0 (--$GetGUID@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertyke.c)
 */

__int64 __fastcall _GetConnectedSidFromPropertyStore(
        struct IPropertyStore *a1,
        struct IIdentityStore *a2,
        unsigned __int16 **a3)
{
  signed int v5; // ebx
  struct IIdentityStoreVtbl *lpVtbl; // rax
  signed int v7; // eax
  unsigned __int16 v8; // r15
  PSID v9; // rdi
  LPVOID pv; // [rsp+40h] [rbp-49h] BYREF
  struct IPropertyStore *v12; // [rsp+48h] [rbp-41h] BYREF
  PSID Sid; // [rsp+50h] [rbp-39h] BYREF
  PROPERTYKEY v14; // [rsp+60h] [rbp-29h] BYREF
  _WORD v15[8]; // [rsp+80h] [rbp-9h] BYREF
  GUID fmtid; // [rsp+90h] [rbp+7h] BYREF
  DWORD pid; // [rsp+A0h] [rbp+17h]

  v12 = a1;
  *a3 = 0LL;
  if ( a1 )
    ((void (__fastcall *)(struct IPropertyStore *))a1->lpVtbl->AddRef)(a1);
  pid = PKEY_Identity_UniqueID.pid;
  fmtid = PKEY_Identity_UniqueID.fmtid;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &v12,
         (__int128 *)&fmtid,
         (LARGE_INTEGER *)&pv);
  if ( v5 >= 0 )
  {
    v14 = PKEY_Identity_ProviderID;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetGUID<_tagpropertykey>(&v12, (__int128 *)&v14, &fmtid);
    if ( v5 >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v15[0] = 0;
      v7 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, _QWORD, _WORD *))lpVtbl->ConvertToSid)(
             a2,
             pv,
             &fmtid,
             0LL,
             0LL,
             v15);
      v5 = v7;
      if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024774 )
      {
        v8 = v15[0];
        v5 = CTLocalAllocPolicy::Alloc((void *)0x80000000LL, 64, v15[0], &Sid);
        if ( v5 >= 0 )
        {
          v9 = Sid;
          v5 = ((__int64 (__fastcall *)(struct IIdentityStore *, LPVOID, GUID *, _QWORD, PSID, _WORD *))a2->lpVtbl->ConvertToSid)(
                 a2,
                 pv,
                 &fmtid,
                 v8,
                 Sid,
                 v15);
          if ( v5 >= 0 )
            v5 = !ConvertSidToStringSidW(v9, a3) ? 0x80004005 : 0;
          LocalFree(v9);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
