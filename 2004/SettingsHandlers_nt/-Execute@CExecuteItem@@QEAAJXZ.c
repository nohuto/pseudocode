/*
 * XREFs of ?Execute@CExecuteItem@@QEAAJXZ @ 0x1801CF140
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x18016B4D0 (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1801CEF8C (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___ @ 0x1801CF590 (ServiceProviderImpl--Make__lambda_f1e32a663525b7d89d40c89275a000c6___.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItem::Execute(CExecuteItem *this)
{
  signed int ContextMenu; // ebx
  HMENU PopupMenu; // rsi
  const CHAR *v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rdx
  UINT MenuDefaultItem; // eax
  IUnknown *v9; // rcx
  LPWSTR v10; // rcx
  _QWORD v12[2]; // [rsp+40h] [rbp-10h] BYREF
  IUnknown *punk; // [rsp+80h] [rbp+30h] BYREF
  LPWSTR ppwsz; // [rsp+88h] [rbp+38h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  IUnknown *punkSite; // [rsp+98h] [rbp+48h] BYREF

  v12[1] = -2LL;
  punk = 0LL;
  ContextMenu = *((_QWORD *)this + 21) == 0LL ? 0x8007000E : 0;
  if ( *((_QWORD *)this + 21) )
    ContextMenu = CExecuteItem::_GetContextMenu(this, &punk);
  if ( ContextMenu >= 0 )
  {
    PopupMenu = CreatePopupMenu();
    ContextMenu = PopupMenu == 0LL ? 0x8007000E : 0;
    if ( !PopupMenu )
    {
LABEL_26:
      ((void (__fastcall *)(IUnknown *))punk->Release)(punk);
      return (unsigned int)ContextMenu;
    }
    ppwsz = 0LL;
    v4 = (const CHAR *)*((_QWORD *)this + 2);
    if ( v4 && SHStrDupA(v4, &ppwsz) >= 0 )
    {
      v15 = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->QueryInterface)(
             punk,
             &GUID_649e2263_dc09_466f_9d66_3eb133ee8f81,
             &v15) >= 0 )
      {
        v12[0] = ppwsz;
        (*(void (__fastcall **)(__int64, _QWORD *, __int64))(*(_QWORD *)v15 + 24LL))(v15, v12, 1LL);
      }
      v5 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      }
    }
    punkSite = 0LL;
    v6 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&punkSite);
    ContextMenu = ServiceProviderImpl::Make__lambda_f1e32a663525b7d89d40c89275a000c6___(*((_QWORD *)this + 22), v7, v6);
    if ( ContextMenu < 0 )
    {
LABEL_23:
      DestroyMenu(PopupMenu);
      v9 = punkSite;
      if ( punkSite )
      {
        punkSite = 0LL;
        ((void (__fastcall *)(IUnknown *))v9->Release)(v9);
      }
      v10 = ppwsz;
      ppwsz = 0LL;
      CoTaskMemFree(v10);
      goto LABEL_26;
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
        goto LABEL_19;
      MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
      if ( MenuDefaultItem != -1 )
        *((_QWORD *)this + 2) = (unsigned __int16)(MenuDefaultItem - 1);
      if ( *((_QWORD *)this + 2) )
      {
LABEL_19:
        if ( *((_QWORD *)this + 2) >= 0x10000uLL )
        {
          *((_DWORD *)this + 1) |= 0x4000u;
          *((_QWORD *)this + 8) = ppwsz;
        }
      }
      else if ( MenuDefaultItem == -1 )
      {
        ContextMenu = -2147467259;
        goto LABEL_22;
      }
      ContextMenu = ((__int64 (__fastcall *)(IUnknown *, CExecuteItem *))punk->__vftable[1].AddRef)(punk, this);
    }
LABEL_22:
    IUnknown_SetSite(punk, 0LL);
    goto LABEL_23;
  }
  return (unsigned int)ContextMenu;
}
