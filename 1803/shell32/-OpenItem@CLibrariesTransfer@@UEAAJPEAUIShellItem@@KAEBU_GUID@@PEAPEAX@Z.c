/*
 * XREFs of ?OpenItem@CLibrariesTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803E9B10
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1800233F8 (--$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IsLibrary@@YAHPEAUIShellItem@@@Z @ 0x1801995D0 (-IsLibrary@@YAHPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLibrariesTransfer::OpenItem(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v7; // esi
  int Related; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  struct IShellItem *v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+48h] [rbp-20h] BYREF

  *a5 = 0LL;
  v7 = a3;
  Related = GetRelatedItem<IIdentityName>(
              (__int64)a2,
              0LL,
              a3,
              (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &v11);
  if ( Related >= 0 )
  {
    Related = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 2)
                                                                                                + 48LL))(
                *((_QWORD *)this + 2),
                v11,
                v7,
                &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                &v10);
    if ( Related < 0 )
    {
LABEL_11:
      ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
      return (unsigned int)Related;
    }
    if ( (unsigned int)IsLibrary(v11) )
    {
      Related = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
                  v10,
                  &GUID_ca53c336_6d6d_4d41_8e63_37f8a7651bd1,
                  &v12);
      if ( Related < 0 )
      {
LABEL_10:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        goto LABEL_11;
      }
      Related = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 24LL))(v10, &v13);
      if ( Related >= 0 )
        Related = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v13 | 0x10u);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( Related >= 0 )
      Related = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v10)(v10, a4, a5);
    goto LABEL_10;
  }
  return (unsigned int)Related;
}
