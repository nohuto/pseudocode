/*
 * XREFs of ?_EnsureComputerInfo@CHomeGroupMachineImage@@AEAAJXZ @ 0x18048440C
 * Callers:
 *     ?Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180482C10 (-Extract@CHomeGroupMachineImage@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800168A0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x18035BA74 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z @ 0x18035DD70 (-GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z.c)
 */

__int64 __fastcall CHomeGroupMachineImage::_EnsureComputerInfo(CHomeGroupMachineImage *this)
{
  unsigned __int16 **v1; // rbx
  int NamedPropertyStoreForComputer; // edi
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rcx
  unsigned __int16 *v6; // rdx
  __int64 v7; // r8
  char *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r10
  unsigned __int16 v11; // r11
  unsigned __int16 *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rsi
  struct INamedPropertyStore *v16; // [rsp+20h] [rbp-18h] BYREF

  v1 = (unsigned __int16 **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    return 0;
  }
  else
  {
    v16 = 0LL;
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v16);
    NamedPropertyStoreForComputer = GetNamedPropertyStoreForComputer(*((LPCWCH *)this + 5), &v16);
    if ( NamedPropertyStoreForComputer >= 0 )
    {
      NamedPropertyStoreForComputer = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                                        &v16,
                                        (__int64)L"Type",
                                        v1);
      if ( NamedPropertyStoreForComputer >= 0 )
      {
        PropVariantClear((PROPVARIANT *)((char *)this + 56));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v16->lpVtbl->GetNamedValue)(
          v16,
          L"SmallIcon",
          (char *)this + 56);
        PropVariantClear((PROPVARIANT *)((char *)this + 80));
        ((void (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, char *))v16->lpVtbl->GetNamedValue)(
          v16,
          L"LargeIcon",
          (char *)this + 80);
      }
      else
      {
        *v1 = 0LL;
        if ( is_mul_ok(9uLL, 2uLL) )
        {
          v4 = (unsigned __int16 *)CoTaskMemAlloc(0x12uLL);
          *v1 = v4;
          v5 = v4;
          if ( v4 )
          {
            v6 = v4;
            NamedPropertyStoreForComputer = 0;
            v7 = 9LL;
            v8 = (char *)((char *)L"Computer" - (char *)v4);
            v9 = 0LL;
            do
            {
              v10 = v7 - 1;
              if ( v7 == 1 )
                break;
              v11 = *(unsigned __int16 *)((char *)v6 + (_QWORD)v8);
              if ( !v11 )
                break;
              *v6 = v11;
              ++v9;
              ++v6;
              --v7;
            }
            while ( v10 );
            v12 = v6 - 1;
            if ( v7 )
              v12 = v6;
            *v12 = 0;
            v13 = v9 - 1;
            if ( v7 )
              v13 = v9;
            v14 = 9 - v13;
            if ( v7 && v14 > 1 && 2 * v14 > 2 )
              memset_0(&v5[v13 + 1], 0, 2 * v14 - 2);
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
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v16);
  }
  return (unsigned int)NamedPropertyStoreForComputer;
}
