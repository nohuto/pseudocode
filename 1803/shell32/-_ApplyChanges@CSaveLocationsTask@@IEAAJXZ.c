/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180463750
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804642E0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800233F8 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     SHCreateItemFromIDList @ 0x180038D20 (SHCreateItemFromIDList.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x180084B2C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1801F0E50 (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x180463C6C (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x180463DD4 (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(LPCITEMIDLIST *this)
{
  __int64 v2; // rcx
  int Related; // ebx
  __int64 v4; // r8
  LPVOID v5; // rdx
  int v6; // eax
  CSaveLocationsTask *v7; // rcx
  int v8; // eax
  int v9; // r8d
  struct IShellLibraryPriv *v11; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+5Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &Shell32_LibraryManagementDialog_SaveChanges_Start);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v16 = 0;
    v17 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v14);
    if ( Related < 0 )
      goto LABEL_41;
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v14)(
                v14,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v11);
    if ( Related < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        if ( v16 || !v17 )
        {
          v8 = *((_DWORD *)this + 14);
          if ( (v8 & 0x10) == 0 )
          {
            v9 = 0;
            goto LABEL_38;
          }
        }
        else
        {
          v8 = *((_DWORD *)this + 14);
        }
        v9 = 1;
LABEL_38:
        if ( (v8 & 2) != 0 || v9 )
          CSaveLocationsTask::_RefreshTopView(v7, (struct IShellItem *)ppv, v9);
      }
LABEL_41:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_42;
    }
    if ( ((_BYTE)this[7] & 0x10) != 0 )
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v11 + 96LL))(v11);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v11 + 32LL))(v11, &v16);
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
                          v4,
                          (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          &v13);
              if ( Related < 0 )
                goto LABEL_32;
              Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v13 + 40LL))(
                          v13,
                          2147844096LL,
                          &pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v11,
                            (const unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[7] & 1) != 0 )
              {
                v5 = 0LL;
                Related = -2147467259;
                pv = 0LL;
                if ( this[6] )
                {
                  v6 = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(this + 6),
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         &pv,
                         1);
                  v5 = pv;
                  Related = v6;
                }
                if ( Related < 0 )
                  goto LABEL_32;
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v11 + 88LL))(
                            v11,
                            v5,
                            *((unsigned int *)this + 16),
                            *((unsigned int *)this + 17),
                            &v13);
                if ( Related >= 0 )
                {
                  (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v11 + 32LL))(v11, &v17);
                  if ( (_DWORD)v13 )
                    WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
              if ( Related >= 0 )
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_QWORD *)v11 + 104LL))(
                            v11,
                            this[1]);
            }
          }
        }
      }
    }
LABEL_32:
    (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v11 + 16LL))(v11);
    goto LABEL_33;
  }
LABEL_42:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &Shell32_LibraryManagementDialog_SaveChanges_Stop);
  return (unsigned int)Related;
}
