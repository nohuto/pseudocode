/*
 * XREFs of ?_CreateFileOrFolder@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A20BC
 * Callers:
 *     ?_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A2590 (-_CreateItem@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18005A110 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x1801F06B4 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z @ 0x1804A3804 (-_GetPropertiesFromClient@CNewMenu@@AEAAJPEAUIPropertyChangeArray@@@Z.c)
 */

__int64 __fastcall CNewMenu::_CreateFileOrFolder(
        CNewMenu *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        struct NEWFILEINFO *a4,
        struct NEWOBJECTINFO *a5)
{
  HRESULT v8; // ebx
  __int64 v9; // r8
  __int64 result; // rax
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  struct IPropertyChangeArray *v12; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+58h] [rbp-18h] BYREF

  *((_QWORD *)this + 16) = a2;
  *((_QWORD *)this + 17) = a4;
  *((_QWORD *)this + 18) = a5;
  v8 = SHCreateFileOperation((HWND)a2, ((*((_DWORD *)a5 + 4) & 0x40) << 22) | 0x254u, a2, (void **)&punk);
  if ( v8 >= 0 )
  {
    IUnknown_SetSite(punk, *((IUnknown **)this + 2));
    v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, unsigned int *))punk->lpVtbl[1].QueryInterface)(
           punk,
           ((unsigned __int64)this + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
           &v14);
    if ( v8 < 0 )
    {
LABEL_16:
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      goto LABEL_17;
    }
    v8 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 9), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( v8 < 0 )
    {
LABEL_15:
      ((void (__fastcall *)(IUnknown *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v14);
      goto LABEL_16;
    }
    v9 = 16LL;
    if ( *(_DWORD *)a4 != 5 )
      v9 = 128LL;
    v8 = ((__int64 (__fastcall *)(IUnknown *, void *, __int64, const unsigned __int16 *, _QWORD, _QWORD))punk->lpVtbl[6].Release)(
           punk,
           ppv,
           v9,
           a3,
           *((_QWORD *)a4 + 1),
           0LL);
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)a4 == 5 )
      {
LABEL_12:
        if ( v8 >= 0 )
          v8 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
        goto LABEL_14;
      }
      v12 = 0LL;
      v8 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, (void **)&v12);
      if ( v8 >= 0 )
      {
        if ( !CNewMenu::_GetPropertiesFromClient(this, v12) )
          v8 = ((__int64 (__fastcall *)(IUnknown *, struct IPropertyChangeArray *))punk->lpVtbl[2].Release)(punk, v12);
        ((void (__fastcall *)(struct IPropertyChangeArray *))v12->lpVtbl->Release)(v12);
        goto LABEL_12;
      }
    }
LABEL_14:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    goto LABEL_15;
  }
LABEL_17:
  *((_QWORD *)this + 16) = 0LL;
  result = (unsigned int)v8;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  return result;
}
