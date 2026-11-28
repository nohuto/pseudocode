/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D873C
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804D9330 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180014E84 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003E97C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHChangeNotify @ 0x180095C10 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x1800A10D0 (SHCreateItemFromIDList.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x18023F5E4 (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804D8C84 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804D8E08 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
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
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h] BYREF
  int v18; // [rsp+5Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_LibraryManagementDialog_SaveChanges_Start, a3);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v17 = 0;
    v18 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v15);
    if ( Related < 0 )
      goto LABEL_43;
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v15)(
                v15,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v12);
    if ( Related < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        if ( v17 || !v18 )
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
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v12 + 32LL))(v12, &v17);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[7] & 2) != 0 )
          Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 112LL))(v15, (char *)this + 76);
        if ( Related >= 0 )
        {
          if ( ((_BYTE)this[7] & 4) != 0 )
            Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v15 + 96LL))(
                        v15,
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
                          &v14);
              if ( Related < 0 )
                goto LABEL_32;
              Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v14 + 40LL))(
                          v14,
                          2147844096LL,
                          &pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v12,
                            (const unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[7] & 1) != 0 )
              {
                pv = 0LL;
                if ( !this[6] )
                {
                  Related = -2147467259;
                  goto LABEL_32;
                }
                Related = CMarshaledInterface::_Unmarshal(
                            (CMarshaledInterface *)(this + 6),
                            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                            &pv,
                            1);
                if ( Related < 0 )
                  goto LABEL_32;
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v12 + 88LL))(
                            v12,
                            pv,
                            *((unsigned int *)this + 16),
                            *((unsigned int *)this + 17),
                            &v14);
                if ( Related >= 0 )
                {
                  (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v12 + 32LL))(v12, &v18);
                  if ( (_DWORD)v14 )
                    WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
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
    McTemplateU0(v4, &Shell32_LibraryManagementDialog_SaveChanges_Stop, v6);
  return (unsigned int)Related;
}
