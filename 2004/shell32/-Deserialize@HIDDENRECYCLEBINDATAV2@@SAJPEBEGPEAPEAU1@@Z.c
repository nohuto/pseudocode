/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x18031F700
 * Callers:
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x180323644 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x180323A2C (SHCreateMemoryStream.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall HIDDENRECYCLEBINDATAV2::Deserialize(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        struct HIDDENRECYCLEBINDATAV2 **a3)
{
  unsigned int v4; // edi
  int StrLong; // esi
  struct HIDDENRECYCLEBINDATAV2 *v7; // rbx
  __int64 v8; // rdi
  struct HIDDENRECYCLEBINDATAV2 *v9; // rax
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  *a3 = 0LL;
  pv = 0LL;
  StrLong = CTCoAllocPolicy::Alloc(a1, 1, 0x28uLL, &pv);
  v7 = (struct HIDDENRECYCLEBINDATAV2 *)pv;
  if ( StrLong >= 0 )
  {
    if ( (unsigned __int16)v4 > 0x18u )
    {
      *(_OWORD *)pv = *(_OWORD *)a1;
      *((_QWORD *)v7 + 2) = *((_QWORD *)a1 + 2);
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
      StrLong = SHCreateMemoryStream(a1, v4, &v11);
      if ( StrLong >= 0 )
      {
        v8 = v11;
        StrLong = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 40LL))(
                    v11,
                    24LL,
                    0LL,
                    0LL);
        if ( StrLong >= 0 )
        {
          StrLong = IStream_ReadStrLong(v8, (char *)v7 + 24);
          if ( StrLong >= 0 )
          {
            StrLong = IStream_ReadStrLong(v8, (char *)v7 + 32);
            if ( StrLong >= 0 )
            {
              v9 = v7;
              v7 = 0LL;
              *a3 = v9;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v11);
    }
    else
    {
      StrLong = -2147418113;
    }
  }
  CoTaskMemFree(v7);
  return (unsigned int)StrLong;
}
