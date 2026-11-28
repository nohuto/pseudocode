/*
 * XREFs of ??0CInfoTip@@QAE@PBGPAUIShellFolder@@PBU_ITEMID_CHILD@@@Z @ 0x69A8546D
 * Callers:
 *     _CreateInfoTipFromItem2@24 @ 0x69A86100 (_CreateInfoTipFromItem2@24.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ @ 0x69A632C1 (-get@Shell32Instance@@QAEPAUHINSTANCE__@@XZ.c)
 */

CInfoTip *__thiscall CInfoTip::CInfoTip(
        CInfoTip *this,
        unsigned __int16 *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4)
{
  HINSTANCE v5; // eax
  size_t v7; // [esp-10h] [ebp-30h]
  size_t v8; // [esp-4h] [ebp-24h]
  unsigned int v9; // [esp+0h] [ebp-20h]
  const unsigned __int16 *v10; // [esp+4h] [ebp-1Ch]
  HMODULE hLibModule; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  *(_DWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  LODWORD(v8) = 160;
  *((_DWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_DWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  memset((char *)this + 28, 0, v8);
  LODWORD(v7) = 2048;
  *((_DWORD *)this + 47) = 0;
  memset((char *)this + 192, 0, v7);
  if ( ((unsigned int)a2 & 0xFFFF0000) != 0 )
  {
    StringCchCopyW(1024, (char *)this + 192, a2, v9, v10);
  }
  else
  {
    hLibModule = 0;
    v12 = 0;
    v5 = Shell32Instance::get(&hLibModule);
    LoadStringW(v5, (unsigned __int16)a2, (LPWSTR)this + 96, 1024);
    v12 = 1;
    if ( hLibModule )
      FreeLibrary(hLibModule);
    v12 = -1;
  }
  *((_DWORD *)this + 4) = a3;
  if ( a3 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IShellFolder *), struct IShellFolder *))a3->lpVtbl->AddRef)(
      a3->lpVtbl->AddRef,
      a3);
  Pidl_Set((volatile __int32 *)this + 5, a4);
  return this;
}
