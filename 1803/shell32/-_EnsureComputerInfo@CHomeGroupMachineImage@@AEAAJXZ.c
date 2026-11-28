/*
 * XREFs of ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x180412034
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804108F0 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800223A8 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1802F4CE8 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1802F6F18 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

__int64 __fastcall CHomeGroupMachineImage::_EnsureComputerInfo(CHomeGroupMachineImage *this)
{
  int NamedPropertyStoreForComputer; // edi
  _WORD *v3; // rax
  _WORD *v4; // rdx
  _WORD *v5; // rcx
  __int64 v6; // r8
  char *v7; // rax
  __int64 v8; // r9
  __int64 v9; // r10
  __int16 v10; // r11
  _WORD *v11; // rax
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  struct INamedPropertyStore *v15; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 6) )
    return 0LL;
  v15 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
  NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(*((LPCWCH *)this + 5), &v15);
  if ( NamedPropertyStoreForComputer >= 0 )
  {
    NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                                      &v15,
                                      (__int64)L"Type",
                                      (unsigned __int16 **)this + 6);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      PropVariantClear((PROPVARIANT *)((char *)this + 56));
      ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v15->lpVtbl->GetNamedValue)(
        v15,
        L"SmallIcon",
        (char *)this + 56);
      PropVariantClear((PROPVARIANT *)((char *)this + 80));
      ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v15->lpVtbl->GetNamedValue)(
        v15,
        L"LargeIcon",
        (char *)this + 80);
    }
    else
    {
      *((_QWORD *)this + 6) = 0LL;
      if ( is_mul_ok(9uLL, 2uLL) )
      {
        v3 = CoTaskMemAlloc(0x12uLL);
        *((_QWORD *)this + 6) = v3;
        v4 = v3;
        if ( v3 )
        {
          v5 = v3;
          NamedPropertyStoreForComputer = 0;
          v6 = 9LL;
          v7 = (char *)((char *)L"Computer" - (char *)v3);
          v8 = 0LL;
          do
          {
            v9 = v6 - 1;
            if ( v6 == 1 )
              break;
            v10 = *(_WORD *)((char *)v5 + (_QWORD)v7);
            if ( !v10 )
              break;
            *v5 = v10;
            ++v8;
            ++v5;
            --v6;
          }
          while ( v9 );
          v11 = v5 - 1;
          if ( v6 )
            v11 = v5;
          *v11 = 0;
          v12 = v8 - 1;
          if ( v6 )
            v12 = v8;
          v13 = 9 - v12;
          if ( v6 && v13 > 1 && 2 * v13 > 2 )
            memset_0(&v4[v12 + 1], 0, 2 * v13 - 2);
        }
        else
        {
          NamedPropertyStoreForComputer = -2147024882;
        }
      }
      else
      {
        NamedPropertyStoreForComputer = -2147024362;
      }
    }
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v15);
  return (unsigned int)NamedPropertyStoreForComputer;
}
