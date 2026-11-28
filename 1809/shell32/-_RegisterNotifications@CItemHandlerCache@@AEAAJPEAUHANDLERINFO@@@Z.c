/*
 * XREFs of ?_RegisterNotifications@CItemHandlerCache@@AEAAJPEAUHANDLERINFO@@@Z @ 0x18038E84C
 * Callers:
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x18038D7B0 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800425B0 (SHBindToFolderIDListParentEx.c)
 *     SHGetItemFromObject @ 0x1800936C0 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18038DA5C (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CItemHandlerCache::_RegisterNotifications(CItemHandlerCache *this, LPCITEMIDLIST *a2)
{
  __int64 v4; // rsi
  signed int v5; // ebx
  _DWORD *v6; // rax
  struct IShellItem *v9; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *v10; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v11; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v4 = *((_QWORD *)this + 3);
  v5 = v4 == 0 ? 0x80004005 : 0;
  if ( v4 )
  {
    v6 = (_DWORD *)*((_QWORD *)this + 2);
    if ( !(v6 ? *v6 : 0) )
      SetTimer(*((HWND *)this + 3), 1uLL, 0xEA60u, 0LL);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  if ( v4
    && (**(int (__fastcall ***)(LPCITEMIDLIST, GUID *, __int64 *))&a2[4]->mkid.cb)(
         a2[4],
         &GUID_9b39439c_051e_4654_a0d0_7c03d67b17c6,
         &v13) >= 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 56LL))(v13);
    v5 = SHBindToFolderIDListParentEx(0LL, a2[1], 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&punk, 0LL);
    if ( v5 >= 0 )
    {
      v5 = SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v11);
      if ( v5 >= 0 )
      {
        v5 = CItemHandlerCache::_AddToRegistrationList(this, v11, 0);
        if ( v5 >= 0 )
        {
          v5 = STORAGE_SHGetDesktopFolderWorker(&v10);
          if ( v5 >= 0 )
          {
            v5 = SHGetItemFromObject(v10, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v9);
            if ( v5 >= 0 )
            {
              v5 = CItemHandlerCache::_AddToRegistrationList(this, v9, 1);
              ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
            }
            ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
          }
        }
        ((void (__fastcall *)(struct IShellItem *))v11->lpVtbl->Release)(v11);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v5;
}
