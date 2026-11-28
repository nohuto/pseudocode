/*
 * XREFs of ?AutoIndexLocations@@YAJPEAUIShellItemArray@@@Z @ 0x18045FC70
 * Callers:
 *     ?AutoIndexLocation@@YAJPEAUIShellItem@@@Z @ 0x18045FC10 (-AutoIndexLocation@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1801E60DC (-CanIndexLocation@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 */

__int64 __fastcall AutoIndexLocations(struct IShellItemArray *a1)
{
  HRESULT v2; // ebx
  int v3; // esi
  unsigned int v4; // edi
  struct IShellItem *v6; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v8);
  if ( v2 >= 0 )
  {
    v2 = CoCreateInstance(&CLSID_IndexerTasks, 0LL, 3u, &GUID_817b682b_5d96_4c97_9d71_1cb8d5478201, &ppv);
    if ( v2 >= 0 )
    {
      v3 = 0;
      v4 = 0;
      do
      {
        if ( v4 >= v8 )
          break;
        v2 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a1->lpVtbl->GetItemAt)(
               a1,
               v4,
               &v6);
        if ( v2 >= 0 )
        {
          if ( (unsigned int)CanIndexLocation(v6, 0LL) )
          {
            v2 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v6, 1LL);
            if ( v2 >= 0 )
              v3 = 1;
          }
          ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
        }
        ++v4;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 && v3 )
        v2 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 48LL))(ppv);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v2;
}
