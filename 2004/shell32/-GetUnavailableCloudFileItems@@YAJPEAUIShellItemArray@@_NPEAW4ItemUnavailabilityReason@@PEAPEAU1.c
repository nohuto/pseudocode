/*
 * XREFs of ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18005F530
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18005FC1C (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180032794 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800327F8 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18005F958 (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x18025DB8C (-IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z.c)
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180324FF4 (--$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x1803261A8 (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetUnavailableCloudFileItems(
        struct IShellItemArray *a1,
        __int64 a2,
        enum ItemUnavailabilityReason *a3,
        struct IShellItemArray **a4)
{
  unsigned int v6; // r14d
  int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rbx
  int v15; // eax
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // ebx
  int v21; // eax
  bool v22; // cl
  int v23; // eax
  int ppv; // [rsp+20h] [rbp-50h]
  _BYTE v25[8]; // [rsp+30h] [rbp-40h] BYREF
  enum ItemUnavailabilityReason *v26; // [rsp+38h] [rbp-38h]
  struct IShellItem *v27; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v29; // [rsp+4Ch] [rbp-24h] BYREF
  LPVOID v30; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v26 = a3;
  v6 = 0;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  v30 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
    v8 = CoCreateInstance(
           &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
           0LL,
           1u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v30);
    v9 = v8;
    if ( v8 < 0 )
    {
      v18 = 177LL;
      goto LABEL_47;
    }
  }
  v10 = 0;
  v11 = 0;
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v29);
  v9 = v8;
  if ( v8 < 0 )
  {
    v18 = 183LL;
    goto LABEL_47;
  }
  v12 = v29;
  v13 = 1000LL;
  if ( v29 >= 0x3E8 )
    v12 = 1000;
  v29 = v12;
  if ( !v12 )
  {
LABEL_13:
    v16 = v7 | 1;
    if ( v11 <= 1 )
      v16 = v7;
    if ( v11 <= 0 )
      goto LABEL_16;
    v20 = v16 | 4;
    if ( v10 <= 0 )
      v20 = v16;
    if ( (v20 & 0x20) != 0 )
    {
LABEL_43:
      if ( (v20 & 0x30) == 0
        || (*(_DWORD *)v26 = v20, !a4)
        || (v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))v30)(
                   v30,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a4),
            v9 = v8,
            v8 >= 0) )
      {
LABEL_16:
        v9 = 0;
        goto LABEL_17;
      }
      v18 = 265LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        (const char *)(unsigned int)v8,
        ppv);
      goto LABEL_17;
    }
    v25[0] = 0;
    v28 = 0;
    v21 = wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>(v13, v25, &v28);
    if ( v21 >= 0 )
    {
      if ( v25[0] )
      {
        v22 = (v28 & 2) != 0;
        goto LABEL_40;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x98,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
        (const char *)(unsigned int)v21,
        ppv);
    }
    v22 = 1;
LABEL_40:
    v23 = v20 | 0x10;
    if ( v22 )
      v23 = v20;
    v20 = v23;
    goto LABEL_43;
  }
  while ( 1 )
  {
    v27 = 0LL;
    GetItemAt = a1->lpVtbl->GetItemAt;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
    v15 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))GetItemAt)(a1, v6, &v27);
    v9 = v15;
    if ( v15 < 0 )
      break;
    if ( (int)IShellItem_GetFilePlaceholderStatus(v27, &v28) >= 0 && (v28 & 8) != 0 )
    {
      if ( IShellItem_IsPartialCloudFilePlaceholder(v27) )
      {
        v7 |= (unsigned int)IShellItem_IsFolder(v27) != 0 ? 64 : 2;
        if ( (int)IShellItem_GetFileAttributes(v27, &v31) >= 0 && (v31 & 0x180000) == 0x80000 )
        {
          v7 |= 8u;
        }
        else if ( v30 )
        {
          v15 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)v30 + 40LL))(v30, v27);
          v9 = v15;
          if ( v15 < 0 )
          {
            v19 = 216LL;
            goto LABEL_33;
          }
        }
        if ( (v7 & 0x20) == 0 && !IShellItem_IsProviderConnected(v27) )
          v7 |= 0x20u;
        ++v11;
      }
      else
      {
        ++v10;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
    if ( ++v6 >= v29 )
      goto LABEL_13;
  }
  v19 = 188LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
    (const char *)(unsigned int)v15,
    ppv);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v27);
LABEL_17:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v30);
  return v9;
}
