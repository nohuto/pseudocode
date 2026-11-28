/*
 * XREFs of ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18032741C
 * Callers:
 *     ?RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z @ 0x180327730 (-RealMessage@CCDBurnFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180033654 (_ILIsParent.c)
 *     ILIsEqual @ 0x18009B140 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801A96C4 (-CDBurn_IsLiveFS@@YAXHPEAH@Z.c)
 *     ?GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x180326F24 (-GetIDListRoot@CCDBurnFolder@@QEAAPEBU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 */

__int64 __fastcall CCDBurnFolderViewCB::OnFSNotify(
        CCDBurnFolder **this,
        __int64 a2,
        const struct _ITEMIDLIST_ABSOLUTE **a3,
        int a4)
{
  const ITEMIDLIST *IDListRoot; // rax
  char *v8; // rax
  CCDBurnFolder *v9; // rax
  int v11[2]; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a4 - 32) & 0xFFFFFFDF) == 0 )
  {
    IDListRoot = (const ITEMIDLIST *)CCDBurnFolder::GetIDListRoot(this[11]);
    if ( ILIsEqual(IDListRoot, (LPCITEMIDLIST)*a3)
      || (v8 = (char *)CCDBurnFolder::GetIDListRoot(this[11]), ILIsParent(v8, *a3, 0)) )
    {
      if ( a4 == 32 )
      {
        v9 = this[11];
        v11[0] = 0;
        CDBurn_IsLiveFS(*((_DWORD *)v9 + 52), v11);
        if ( !v11[0] )
          return 0LL;
      }
      else if ( a4 != 64 )
      {
        return 0LL;
      }
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(this[5], &GUID_0002df05_0000_0000_c000_000000000046, v11) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 256LL))(*(_QWORD *)v11);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
      }
    }
  }
  return 0LL;
}
