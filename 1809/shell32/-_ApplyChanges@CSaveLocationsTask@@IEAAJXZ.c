/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D78B8
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804D84D0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x18001D714 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x18003F9D0 (SHCreateItemFromIDList.c)
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x18023A264 (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804D7DF8 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804D7F7C (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(LPCITEMIDLIST *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  int Related; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  LPVOID v8; // rdx
  int v9; // eax
  CSaveLocationsTask *v10; // rcx
  int v11; // eax
  int v12; // r8d
  struct IShellLibraryPriv *v14; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+58h] [rbp-18h] BYREF
  int v20; // [rsp+5Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_LibraryManagementDialog_SaveChanges_Start, a3);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v19 = 0;
    v20 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v17);
    if ( Related < 0 )
      goto LABEL_41;
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v17)(
                v17,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v14);
    if ( Related < 0 )
    {
LABEL_33:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        if ( v19 || !v20 )
        {
          v11 = *((_DWORD *)this + 14);
          if ( (v11 & 0x10) == 0 )
          {
            v12 = 0;
            goto LABEL_38;
          }
        }
        else
        {
          v11 = *((_DWORD *)this + 14);
        }
        v12 = 1;
LABEL_38:
        if ( (v11 & 2) != 0 || v12 )
          CSaveLocationsTask::_RefreshTopView(v10, (struct IShellItem *)ppv, v12);
      }
LABEL_41:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_42;
    }
    if ( ((_BYTE)this[7] & 0x10) != 0 )
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v14 + 96LL))(v14);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v14 + 32LL))(v14, &v19);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[7] & 2) != 0 )
          Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 112LL))(v17, (char *)this + 76);
        if ( Related >= 0 )
        {
          if ( ((_BYTE)this[7] & 4) != 0 )
            Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v17 + 96LL))(
                        v17,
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
                          &v16);
              if ( Related < 0 )
                goto LABEL_32;
              Related = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(
                          v16,
                          2147844096LL,
                          &pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v14,
                            (const unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[7] & 1) != 0 )
              {
                v8 = 0LL;
                Related = -2147467259;
                pv = 0LL;
                if ( this[6] )
                {
                  v9 = CMarshaledInterface::_Unmarshal(
                         (CMarshaledInterface *)(this + 6),
                         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                         &pv,
                         1);
                  v8 = pv;
                  Related = v9;
                }
                if ( Related < 0 )
                  goto LABEL_32;
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v14 + 88LL))(
                            v14,
                            v8,
                            *((unsigned int *)this + 16),
                            *((unsigned int *)this + 17),
                            &v16);
                if ( Related >= 0 )
                {
                  (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v14 + 32LL))(v14, &v20);
                  if ( (_DWORD)v16 )
                    WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
              if ( Related >= 0 )
                Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_QWORD *)v14 + 104LL))(
                            v14,
                            this[1]);
            }
          }
        }
      }
    }
LABEL_32:
    (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v14 + 16LL))(v14);
    goto LABEL_33;
  }
LABEL_42:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&Shell32_LibraryManagementDialog_SaveChanges_Stop, v6);
  return (unsigned int)Related;
}
