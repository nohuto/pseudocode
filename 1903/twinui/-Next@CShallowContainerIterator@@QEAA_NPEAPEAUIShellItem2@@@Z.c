/*
 * XREFs of ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x1802B3E54
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1802B5EC8 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCCB8 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z @ 0x1802B2CF8 (--$_CreatePropertyBagBindCtx@K@@YAJPEAUIBindCtx@@PEBGKPEAPEAU0@@Z.c)
 */

char __fastcall CShallowContainerIterator::Next(CShallowContainerIterator *this, IShellItem2 **ppItem)
{
  char v2; // bl
  void **p_penum; // rsi
  HRESULT v6; // eax
  bool v7; // zf
  HRESULT v8; // eax
  IBindCtx *v9; // rcx
  HRESULT hr; // eax
  void *v11; // rcx
  HRESULT v12; // esi
  IBindCtx *pbc; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  IShellItem2 *psi; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  *ppItem = 0LL;
  if ( this->_hr )
    return v2;
  p_penum = (void **)&this->_penum;
  if ( !this->_penum )
  {
    if ( this->_psiContainer )
    {
      v6 = _CreatePropertyBagBindCtx<unsigned long>((IBindCtx *)this, (IPropertyBag *)ppItem, this->_enumFlags, &pbc);
      this->_hr = v6;
      v7 = v6 == 0;
      if ( v6 < 0 )
        goto LABEL_8;
      v8 = this->_psiContainer->BindToHandler(
             this->_psiContainer,
             pbc,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             p_penum);
      v9 = pbc;
      this->_hr = v8;
      v9->Release(v9);
      hr = this->_hr;
    }
    else
    {
      this->_hr = 1;
      hr = 1;
    }
    v7 = hr == 0;
LABEL_8:
    if ( !v7 )
      return v2;
  }
  v11 = *p_penum;
  psi = 0LL;
  v12 = (*(__int64 (__fastcall **)(void *, __int64, __int64 *, IBindCtx **))(*(_QWORD *)v11 + 24LL))(
          v11,
          1LL,
          &v15,
          &pbc);
  if ( !v12 )
  {
    v12 = (**(__int64 (__fastcall ***)(__int64, GUID *, IShellItem2 **))v15)(
            v15,
            &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
            &psi);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  this->_hr = v12;
  if ( !v12 )
  {
    v2 = 1;
    *ppItem = psi;
  }
  return v2;
}
