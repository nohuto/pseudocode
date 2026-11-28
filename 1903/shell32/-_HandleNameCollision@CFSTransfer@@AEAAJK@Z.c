/*
 * XREFs of ?_HandleNameCollision@CFSTransfer@@AEAAJK@Z @ 0x180425000
 * Callers:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x180424B5C (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180269EF8 (-IShellItem_GetFindData@@YAJPEAUIShellItem@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804216E8 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z @ 0x1804246B4 (-_GetItemDest@CFSTransfer@@AEAAJPEBGKPEAPEAUIShellItem@@@Z.c)
 *     ?_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ @ 0x180425FD0 (-_MakeUniqueDestName@CFSTransfer@@AEAA_NXZ.c)
 */

__int64 __fastcall CFSTransfer::_HandleNameCollision(CFSTransfer *this, char a2)
{
  unsigned int v4; // ebx
  const WCHAR *v5; // rsi
  bool UniqueDestName; // al
  int v7; // ecx
  struct IShellItem *v9; // [rsp+20h] [rbp-278h] BYREF
  struct _WIN32_FIND_DATAW v10; // [rsp+30h] [rbp-268h] BYREF

  v4 = 2555907;
  if ( !*((_DWORD *)this + 38) )
  {
    v5 = (const WCHAR *)((char *)this + 264);
    *((_DWORD *)this + 38) = 1;
    if ( StrCmpICW((LPCWSTR)this + 132, L"desktop.ini") )
    {
      if ( (a2 & 1) != 0 && *((_QWORD *)this + 29) && (int)CFSTransfer::_GetItemDest(this, v5, 0, &v9) >= 0 )
      {
        IShellItem_GetFindData(v9, &v10);
        if ( (unsigned int)ResolveShortNameCollisions(*((LPCWSTR *)this + 29), v5, &v10) )
        {
          v4 = 2555908;
        }
        else
        {
          UniqueDestName = CFSTransfer::_MakeUniqueDestName(this);
          v7 = 2555907;
          if ( UniqueDestName )
            v7 = 2555908;
          v4 = v7;
        }
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  return v4;
}
