/*
 * XREFs of ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z @ 0x18005AA9C
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x18005AD2C (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18005ABFC (-IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18008FAE8 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800918CC (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180292728 (--$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE.c)
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z @ 0x180293668 (-IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z.c)
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z @ 0x1802937D4 (-IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall GetUnavailableCloudFileItems(
        struct IShellItemArray *a1,
        __int64 a2,
        enum ItemUnavailabilityReason *a3,
        struct IShellItemArray **a4)
{
  unsigned int v4; // r14d
  int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // rdx
  int v19; // ebx
  int v20; // eax
  bool v21; // cl
  int v22; // eax
  _BYTE v23[8]; // [rsp+30h] [rbp-40h] BYREF
  enum ItemUnavailabilityReason *v24; // [rsp+38h] [rbp-38h]
  struct IShellItem *v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-24h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v29; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v4 = 0;
  v24 = a3;
  *(_DWORD *)a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  ppv = 0LL;
  v7 = 0;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
    v8 = CoCreateInstance(
           &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
           0LL,
           1u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    v9 = v8;
    if ( v8 < 0 )
    {
      v17 = 176LL;
      goto LABEL_47;
    }
  }
  v10 = 0;
  v11 = 0;
  v8 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v27);
  v9 = v8;
  if ( v8 < 0 )
  {
    v17 = 182LL;
    goto LABEL_47;
  }
  v12 = v27;
  v13 = 1000LL;
  if ( v27 >= 0x3E8 )
    v12 = 1000;
  v27 = v12;
  if ( !v12 )
  {
LABEL_13:
    v15 = v7 | 1;
    if ( v11 <= 1 )
      v15 = v7;
    if ( v11 <= 0 )
      goto LABEL_16;
    v19 = v15 | 4;
    if ( v10 <= 0 )
      v19 = v15;
    if ( (v19 & 0x20) != 0 )
    {
LABEL_43:
      if ( (v19 & 0x30) == 0
        || (*(_DWORD *)v24 = v19, !a4)
        || (v8 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                   ppv,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a4),
            v9 = v8,
            v8 >= 0) )
      {
LABEL_16:
        v9 = 0;
        goto LABEL_17;
      }
      v17 = 264LL;
LABEL_47:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
        (const char *)(unsigned int)v8);
      goto LABEL_17;
    }
    v23[0] = 0;
    v26 = 0;
    v20 = wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>(v13, v23, &v26);
    if ( v20 >= 0 )
    {
      if ( v23[0] )
      {
        v21 = (v26 & 2) != 0;
        goto LABEL_40;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
        (const char *)(unsigned int)v20);
    }
    v21 = 1;
LABEL_40:
    v22 = v19 | 0x10;
    if ( v21 )
      v22 = v19;
    v19 = v22;
    goto LABEL_43;
  }
  while ( 1 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v25);
    v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
            a1,
            v4,
            &v25);
    v9 = v14;
    if ( v14 < 0 )
      break;
    if ( (int)IShellItem_GetFilePlaceholderStatus(v25, &v26) >= 0 && (v26 & 8) != 0 )
    {
      if ( IShellItem_IsPartialCloudFilePlaceholder(v25) )
      {
        v7 |= (unsigned int)IShellItem_IsFolder(v25) != 0 ? 64 : 2;
        if ( (int)IShellItem_GetFileAttributes(v25, &v29) >= 0 && (v29 & 0x180000) == 0x80000 )
        {
          v7 |= 8u;
        }
        else if ( ppv )
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v25);
          v9 = v14;
          if ( v14 < 0 )
          {
            v18 = 215LL;
            goto LABEL_33;
          }
        }
        if ( (v7 & 0x20) == 0 && !IShellItem_IsProviderConnected(v25) )
          v7 |= 0x20u;
        ++v11;
      }
      else
      {
        ++v10;
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v25);
    if ( ++v4 >= v27 )
      goto LABEL_13;
  }
  v18 = 187LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\cfutil.h",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v25);
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&ppv);
  return v9;
}
