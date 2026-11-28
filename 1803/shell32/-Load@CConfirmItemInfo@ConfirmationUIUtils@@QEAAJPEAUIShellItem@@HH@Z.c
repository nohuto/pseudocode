/*
 * XREFs of ?Load@CConfirmItemInfo@ConfirmationUIUtils@@QEAAJPEAUIShellItem@@HH@Z @ 0x18035010C
 * Callers:
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z @ 0x180350E34 (-_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18001E5A0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x180319A04 (-GetItemAttribs@ConfirmationDlgUtils@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ @ 0x18034E848 (-Clear@CConfirmItemInfo@ConfirmationUIUtils@@QEAAXXZ.c)
 */

__int64 __fastcall ConfirmationUIUtils::CConfirmItemInfo::Load(
        ConfirmationUIUtils::CConfirmItemInfo *this,
        struct IShellItem *a2,
        unsigned int a3,
        int a4)
{
  unsigned __int16 v8; // r8
  int v9; // ebx
  unsigned __int16 **v10; // r8
  struct IShellItem v11; // rcx
  char *v12; // rdi
  unsigned __int16 v13; // r8
  void *v15; // [rsp+20h] [rbp-18h]

  ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this);
  v9 = 1;
  if ( a3 )
    TResourceStringAllocCopyEx<unsigned short *>(
      hinst,
      a3,
      v8,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
      v15,
      (char *)this + 8);
  if ( a2 )
  {
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, ConfirmationUIUtils::CConfirmItemInfo *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           this);
    if ( v9 < 0
      || (int)ConfirmationDlgUtils::GetItemAttribs(*(ConfirmationDlgUtils **)this, (struct IShellItem *)this + 3, v10) < 0
      && (v9 = SHStrDupW(&pszStart, (LPWSTR *)this + 3), v9 < 0) )
    {
      ConfirmationUIUtils::CConfirmItemInfo::Clear((HLOCAL *)this);
      return (unsigned int)v9;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**(_QWORD **)this + 40LL))(
           *(_QWORD *)this,
           2147684353LL,
           (char *)this + 16);
    if ( v9 < 0 )
      return 1;
    if ( a4 )
    {
      v11.lpVtbl = *(struct IShellItemVtbl **)this;
      v12 = (char *)this + 32;
      v9 = (*((__int64 (__fastcall **)(struct IShellItem, const PROPERTYKEY *, char *))v11.lpVtbl->QueryInterface + 17))(
             v11,
             &PKEY_FileOwner,
             v12);
      if ( v9 >= 0 )
        return (unsigned int)v9;
      v9 = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             16823LL,
             v13,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v15,
             v12);
    }
    if ( v9 < 0 )
      return 1;
  }
  return (unsigned int)v9;
}
