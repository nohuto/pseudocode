/*
 * XREFs of ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x18036EF68
 * Callers:
 *     ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18036DBE4 (-ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIV.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A360 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetPropStoreForKeys(
        struct IShellItem2 *a1,
        struct IPropertyKeyStore *a2,
        struct IPropertyStore **a3)
{
  int v6; // ebx
  HLOCAL v7; // rsi
  unsigned int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-40h] BYREF

  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v13);
  if ( v6 >= 0 )
  {
    if ( v13 )
    {
      hMem = 0LL;
      if ( is_mul_ok((int)v13, 0x14uLL) )
      {
        v6 = CTLocalAllocPolicy::Alloc((void *)(int)v13, 64, 20LL * (int)v13, &hMem);
        if ( v6 >= 0 )
        {
          v7 = hMem;
          v8 = 0;
          while ( 1 )
          {
            v9 = v13;
            if ( (int)v8 >= (int)v13 )
              break;
            v10 = (*(__int64 (__fastcall **)(struct IPropertyKeyStore *, _QWORD, __int64))(*(_QWORD *)a2 + 32LL))(
                    a2,
                    v8,
                    (__int64)v7 + 20 * (int)v8);
            ++v8;
            v6 = v10;
            if ( v10 < 0 )
            {
              v9 = v13;
              break;
            }
          }
          if ( v6 >= 0 )
            v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, HLOCAL, __int64, __int64, GUID *, struct IPropertyStore **))a1->lpVtbl->GetPropertyStoreForKeys)(
                   a1,
                   v7,
                   v9,
                   32LL,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   a3);
          LocalFree(v7);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
