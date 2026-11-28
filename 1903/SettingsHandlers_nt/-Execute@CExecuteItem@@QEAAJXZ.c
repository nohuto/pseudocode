/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801E26A4
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1801A2744 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x180089598 (ServiceProviderImpl--Make__lambda_f1e32a663525b7d89d40c89275a000c6___.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x1800B73E0 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1801E2AB8 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  int ContextMenu; // edi
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rdx
  UINT MenuDefaultItem; // eax
  LPWSTR v7; // rax
  LPWSTR ppwsz; // [rsp+40h] [rbp-10h] BYREF
  LPWSTR v10; // [rsp+48h] [rbp-8h] BYREF
  IUnknown *punk; // [rsp+88h] [rbp+38h] BYREF
  __int64 v12; // [rsp+90h] [rbp+40h] BYREF
  IUnknown *punkSite; // [rsp+98h] [rbp+48h] BYREF

  ContextMenu = CExecuteItem::_GetContextMenu(this, (struct IContextMenu **)&punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    if ( !PopupMenu )
    {
      ContextMenu = -2147024882;
LABEL_22:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)ContextMenu;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppwsz);
    v4 = (const CHAR *)*((_QWORD *)this + 2);
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v12) >= 0 )
      {
        v10 = ppwsz;
        (*(void (__fastcall **)(__int64, LPWSTR *, __int64))(*(_QWORD *)v12 + 24LL))(v12, &v10, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    punkSite = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
    ContextMenu = ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___(
                    *((_QWORD *)this + 22),
                    v5,
                    &punkSite);
    if ( ContextMenu < 0 )
    {
LABEL_21:
      DestroyMenu(PopupMenu);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
      CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&ppwsz);
      goto LABEL_22;
    }
    IUnknown_SetSite(punk, punkSite);
    ContextMenu = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, unsigned int))punk->__vftable[1].QueryInterface)(
                    punk,
                    PopupMenu,
                    0LL,
                    1LL,
                    255,
                    (*((_QWORD *)this + 2) != 0LL ? 2048 : 1) | (unsigned int)(*((_BYTE *)this + 208) == 0 ? 2 : 0));
    if ( ContextMenu >= 0 )
    {
      if ( *((_QWORD *)this + 2) )
        goto LABEL_17;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      if ( *((_QWORD *)this + 2) )
      {
LABEL_17:
        if ( *((_QWORD *)this + 2) >= 0x10000uLL )
        {
          v7 = ppwsz;
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = v7;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_20;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_20:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_21;
  }
  return (unsigned int)ContextMenu;
}
