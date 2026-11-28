/*
 * XREFs of ?GetIconLocation@CPropertyThumbnailHandler@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803FE700
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x18004D3F8 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHGetStockIconInfo @ 0x1800F6B80 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPropertyThumbnailHandler::GetIconLocation(
        CPropertyThumbnailHandler *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v6; // r13
  HRESULT v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, const PROPERTYKEY *, unsigned __int8 **); // rbx
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int8 *v14; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D0h]
  __int64 v16; // [rsp+38h] [rbp-C8h]
  SHSTOCKICONINFO psii; // [rsp+40h] [rbp-C0h] BYREF

  v6 = a4;
  if ( (a2 & 0x20) != 0 )
  {
    return (unsigned int)-2147483638;
  }
  else if ( (a2 & 0x40) != 0 )
  {
    psii.cbSize = 544;
    memset_0(&psii.hIcon, 0, 0x218uLL);
    v8 = SHGetStockIconInfo(SIID_DOCNOASSOC, 0, &psii);
    if ( v8 >= 0 )
    {
      *a5 = psii.iIcon;
      return (unsigned int)StringCchCopyW(a3, v6, (char *)psii.szPath);
    }
  }
  else
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v9 = *((_QWORD *)this + 2);
    v10 = *(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int8 **))(*(_QWORD *)v9 + 136LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    v11 = -1LL;
    v15 = -1LL;
    v16 = -1LL;
    v8 = v10(v9, &PKEY_ImageParsingName, &v14);
    if ( v8 < 0 )
      goto LABEL_13;
    do
      ++v11;
    while ( *(_WORD *)&v14[2 * v11] );
    if ( v11 < 0x11 )
      goto LABEL_13;
    v12 = CalculateHashKey(0x95E729BA2C37FD21uLL, v14, 2 * (int)v11);
    if ( (unsigned int)_o__ui64tow_s(v12, a3, v6, 16LL) )
      v8 = -2147467259;
    if ( v8 < 0 )
    {
LABEL_13:
      v8 = -2147467263;
    }
    else
    {
      *a5 = 0;
      *a6 = 10;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  return (unsigned int)v8;
}
