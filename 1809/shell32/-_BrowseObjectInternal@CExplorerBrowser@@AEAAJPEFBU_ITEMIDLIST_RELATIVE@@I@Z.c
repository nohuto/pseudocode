/*
 * XREFs of ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800E3B70
 * Callers:
 *     ?_OnBrowseObject@CExplorerBrowser@@AEAAJXZ @ 0x1800E3EB8 (-_OnBrowseObject@CExplorerBrowser@@AEAAJXZ.c)
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180036A04 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     Pidl_Set @ 0x1800BBF3C (Pidl_Set.c)
 *     ?GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1800E1EC0 (-GetTravelLog@CExplorerBrowser@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1800E32B0 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x1800E3CAC (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?IsFolderPicker@@YAHPEAUIUnknown@@@Z @ 0x1800E3E28 (-IsFolderPicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsImmersivePicker@@YAHPEAUIUnknown@@@Z @ 0x1800E5C5C (-IsImmersivePicker@@YAHPEAUIUnknown@@@Z.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800E9D58 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804E6B28 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::_BrowseObjectInternal(
        CExplorerBrowser *this,
        const struct _ITEMIDLIST_RELATIVE *Src,
        __int64 a3)
{
  int v3; // r15d
  CExplorerBrowser *v5; // rdi
  int v6; // ebx
  int TravelLog; // esi
  int v8; // r13d
  int v9; // r14d
  int v10; // eax
  int v11; // eax
  const unsigned __int16 *v12; // rdx
  __int64 v14; // r8
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct ITravelLog *v16; // [rsp+28h] [rbp-18h] BYREF

  v3 = a3;
  v5 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_CExplorerBrowser_BrowseObjectInternal_Start, a3);
  v6 = 0;
  pv = 0LL;
  TravelLog = -2147467259;
  v8 = 0;
  v9 = v3 & 0xF000;
  if ( (v3 & 0xF000) == 0 )
  {
    v10 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pv);
LABEL_5:
    TravelLog = v10;
    goto LABEL_6;
  }
  if ( v9 != 4096 )
  {
    if ( v9 != 0x2000 )
    {
      if ( v9 != 0x4000 && v9 != 0x8000 )
        goto LABEL_19;
      TravelLog = CExplorerBrowser::GetTravelLog((CExplorerBrowser *)((char *)v5 + 136), &v16);
      if ( TravelLog >= 0 )
      {
        v14 = 0xFFFFFFFFLL;
        if ( v9 != 0x4000 )
          v14 = 1LL;
        TravelLog = ((__int64 (__fastcall *)(struct ITravelLog *, _QWORD, __int64))v16->lpVtbl->Travel)(
                      v16,
                      ((unsigned __int64)v5 + 136) & ((unsigned __int128)-(__int128)(unsigned __int64)v5 >> 64),
                      v14);
        ((void (__fastcall *)(struct ITravelLog *))v16->lpVtbl->Release)(v16);
      }
      v8 = 1;
      goto LABEL_6;
    }
    this = (CExplorerBrowser *)*((_QWORD *)v5 + 39);
    if ( !this || !*(_WORD *)this )
      goto LABEL_19;
    v10 = SHILCloneParent(this, (struct _ITEMIDLIST_RELATIVE **)&pv);
    goto LABEL_5;
  }
  this = (CExplorerBrowser *)*((_QWORD *)v5 + 39);
  if ( this )
  {
    v10 = SHILCombine((const ITEMIDLIST *)this, (const ITEMIDLIST *)Src, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
    goto LABEL_5;
  }
LABEL_6:
  if ( pv && !(unsigned int)IsImmersivePicker(*((IUnknown **)v5 + 15)) )
  {
    v11 = IsFolderPicker(*((struct IUnknown **)v5 + 15));
    v12 = 0LL;
    if ( !v11 )
      v12 = (const unsigned __int16 *)*((_QWORD *)v5 + 59);
    if ( (int)ConvertTopViewIDList((LPCITEMIDLIST)pv, v12, (struct _ITEMIDLIST_ABSOLUTE **)&v16) >= 0 )
    {
      Pidl_Set((volatile __int64 *)&pv, (const ITEMIDLIST *)v16);
      CoTaskMemFree(v16);
    }
  }
  if ( TravelLog >= 0 && !v8 )
  {
    *((_DWORD *)v5 + 164) = 0;
    if ( (v3 & 0x100) != 0 )
    {
      if ( IsCurrentTravelEntryAutoNavigated(
             (struct IUnknown *)(-(__int64)(v5 != 0LL) & ((unsigned __int64)v5 + 16)),
             0LL) )
      {
        v3 = 0x100000;
      }
      else
      {
        *((_DWORD *)v5 + 164) = 1;
      }
    }
    if ( (*((_BYTE *)v5 + 288) & 8) == 0 && (v3 & 0x100000) == 0 )
      v6 = 1;
    TravelLog = CExplorerBrowser::_BrowseToView(v5, (const ITEMIDLIST *)pv, v6);
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_CExplorerBrowser_BrowseObjectInternal_Stop, a3);
  return (unsigned int)TravelLog;
}
