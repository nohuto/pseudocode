/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804FFC20
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x180500890 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180022BAC (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180067F30 (SHCreateItemFromIDList.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800A62E8 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x180266C44 (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x180500190 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x180500314 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(LPCITEMIDLIST *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int Related; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  CSaveLocationsTask *v8; // rcx
  int v9; // eax
  int v10; // r8d
  struct IShellLibraryPriv *v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+54h] [rbp-1Ch] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_LibraryManagementDialog_SaveChanges_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v16 = 0;
    v17 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v14);
    if ( Related < 0 )
      goto LABEL_43;
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v14)(
                v14,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v12);
    if ( Related < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        if ( v16 || !v17 )
        {
          v9 = *((_DWORD *)this + 14);
          if ( (v9 & 0x10) == 0 )
          {
            v10 = 0;
            goto LABEL_40;
          }
        }
        else
        {
          v9 = *((_DWORD *)this + 14);
        }
        v10 = 1;
LABEL_40:
        if ( (v9 & 2) != 0 || v10 )
          CSaveLocationsTask::_RefreshTopView(v8, (struct IShellItem *)ppv, v10);
      }
LABEL_43:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_44;
    }
    if ( ((_BYTE)this[7] & 0x10) != 0 )
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v12 + 96LL))(v12);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v12 + 32LL))(v12, &v16);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[7] & 2) != 0 )
          Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 112LL))(v14, (char *)this + 76);
        if ( Related >= 0 )
        {
          if ( ((_BYTE)this[7] & 4) != 0 )
            Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v14 + 96LL))(
                        v14,
                        1LL,
                        *((_DWORD *)this + 18) != 0);
          if ( Related >= 0 )
          {
            if ( ((_BYTE)this[7] & 8) != 0 )
            {
              Related = GetRelatedItem<IIdentityName>(
                          (__int64)ppv,
                          0LL,
                          v7,
                          (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v13);
              if ( Related < 0 )
                goto LABEL_32;
              Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                          v13,
                          2147844096LL,
                          pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v12,
                            (const unsigned __int16 *)pv[0]);
                CoTaskMemFree(pv[0]);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[7] & 1) != 0 )
              {
                pv[0] = 0LL;
                if ( !this[6] )
                {
                  Related = -2147467259;
                  goto LABEL_32;
                }
                Related = CMarshaledInterface::_Unmarshal(
                            (CMarshaledInterface *)(this + 6),
                            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                            pv,
                            1);
                if ( Related < 0 )
                  goto LABEL_32;
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 88LL))(
                            v12,
                            pv[0],
                            *((unsigned int *)this + 16),
                            *((unsigned int *)this + 17),
                            &v13);
                if ( Related >= 0 )
                {
                  (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v12 + 32LL))(v12, &v17);
                  if ( (_DWORD)v13 )
                    WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
              }
              if ( Related >= 0 )
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_QWORD *)v12 + 104LL))(
                            v12,
                            this[1]);
            }
          }
        }
      }
    }
LABEL_32:
    (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_33;
  }
LABEL_44:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &Shell32_LibraryManagementDialog_SaveChanges_Stop,
      v6,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  return (unsigned int)Related;
}
