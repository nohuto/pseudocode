/*
 * XREFs of ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x1804AB288
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1804A9A20 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800255F4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18038EF98 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x1803913D0 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHomeGroupMachineImage::_EnsureComputerInfo(CHomeGroupMachineImage *this)
{
  unsigned __int16 **v2; // rsi
  int NamedPropertyStoreForComputer; // edi
  unsigned __int16 *v4; // rcx
  __int64 v5; // rax
  unsigned __int16 *v6; // rdx
  __int64 i; // r8
  unsigned __int16 v8; // r10
  __int64 v9; // rbx
  struct INamedPropertyStore *v11; // [rsp+20h] [rbp-28h] BYREF

  v2 = (unsigned __int16 **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    return 0;
  }
  else
  {
    v11 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v11);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(*((LPCWCH *)this + 5), &v11);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                                        &v11,
                                        (__int64)L"Type",
                                        v2);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        PropVariantClear((PROPVARIANT *)((char *)this + 56));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v11->lpVtbl->GetNamedValue)(
          v11,
          L"SmallIcon",
          (char *)this + 56);
        PropVariantClear((PROPVARIANT *)((char *)this + 80));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v11->lpVtbl->GetNamedValue)(
          v11,
          L"LargeIcon",
          (char *)this + 80);
      }
      else
      {
        *v2 = 0LL;
        if ( is_mul_ok(9uLL, 2uLL) )
        {
          v4 = (unsigned __int16 *)CoTaskMemAlloc(0x12uLL);
          *v2 = v4;
          if ( v4 )
          {
            NamedPropertyStoreForComputer = 0;
            v5 = 9LL;
            v6 = v4;
            for ( i = 0LL; --v5; ++i )
            {
              v8 = *(unsigned __int16 *)((char *)v6 + (char *)L"Computer" - (char *)v4);
              if ( !v8 )
                break;
              *v6++ = v8;
            }
            *v6 = 0;
            v9 = 9 - i;
            if ( (unsigned __int64)(9 - i) > 1 && (unsigned __int64)(2 * v9) > 2 )
              memset_0(&v4[i + 1], 0, 2 * v9 - 2);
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
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v11);
  }
  return (unsigned int)NamedPropertyStoreForComputer;
}
