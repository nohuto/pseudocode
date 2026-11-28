/*
 * XREFs of ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C6E80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800BDFC0 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z @ 0x1802C64A0 (--0CLayoutDefinition@@QEAA@PEAUIStream@@PEAVCLayoutFolder@@@Z.c)
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z @ 0x1802C6BBC (-CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBG.c)
 *     ?Release@CLayoutDefinition@@UEAAKXZ @ 0x1802C84E0 (-Release@CLayoutDefinition@@UEAAKXZ.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x1802C9280 (-_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ.c)
 *     ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x1802C93F0 (-_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CLayoutFolder::CreateViewObject(unsigned __int64 this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  struct CLayoutFolder *v8; // rsi
  HRESULT Instance; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rdx
  __int64 v11; // rax
  CLayoutDefinition *v12; // rax
  CLayoutDefinition *v13; // rdi
  SFV_CREATE pcsfv; // [rsp+30h] [rbp-58h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFrameLayoutDefinition.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFrameLayoutDefinition.Data1 )
      v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFrameLayoutDefinition.Data4;
    if ( v11 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      Instance = CLayoutFolder::_EnsureLayoutStream((CLayoutFolder *)(this - 40));
      if ( Instance >= 0 )
      {
        v12 = (CLayoutDefinition *)DirectUI::HAllocAndZero((DirectUI *)0x30);
        if ( v12 )
          v13 = CLayoutDefinition::CLayoutDefinition(
                  v12,
                  *(struct IStream **)(this + 680),
                  (struct CLayoutFolder *)(this - 40));
        else
          v13 = 0LL;
        if ( v13 )
        {
          Instance = QISearch(v13, &stru_180582830, a3, a4);
          CLayoutDefinition::Release(v13);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  else
  {
    v8 = (struct CLayoutFolder *)(this - 40);
    Instance = CLayoutFolder::_EnsureOwnProperties((CLayoutFolder *)(this - 40));
    if ( Instance >= 0 )
    {
      v10 = *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 64);
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      Instance = CLayoutFolderCB_CreateInstance(
                   v8,
                   v10,
                   (const struct _GUID *)(this + 656),
                   (const unsigned __int16 *)(this + 1730),
                   &pcsfv.psfvcb);
      if ( Instance >= 0 )
      {
        pcsfv.pshf = (IShellFolder *)(this & -(__int64)(v8 != 0LL));
        Instance = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
        ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
      }
    }
  }
  return (unsigned int)Instance;
}
