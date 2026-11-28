/*
 * XREFs of ?Deserialize@HIDDENRECYCLEBINDATAV2@@SAJPEBEGPEAPEAU1@@Z @ 0x1802E84C0
 * Callers:
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802EC268 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     SHCreateMemoryStream @ 0x1802EC63C (SHCreateMemoryStream.c)
 */

__int64 __fastcall HIDDENRECYCLEBINDATAV2::Deserialize(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        struct HIDDENRECYCLEBINDATAV2 **a3)
{
  signed int StrLong; // esi
  struct HIDDENRECYCLEBINDATAV2 *v7; // rbx
  __int128 v8; // xmm0
  LPVOID v9; // rdi
  struct HIDDENRECYCLEBINDATAV2 *v10; // rax
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  pv = 0LL;
  StrLong = CTCoAllocPolicy::Alloc(a1, 1, 0x28uLL, &pv);
  if ( StrLong < 0 || (StrLong = a2 <= 0x18u ? 0x8000FFFF : 0, a2 <= 0x18u) )
  {
    v7 = (struct HIDDENRECYCLEBINDATAV2 *)pv;
  }
  else
  {
    v7 = (struct HIDDENRECYCLEBINDATAV2 *)pv;
    v8 = *(_OWORD *)a1;
    pv = 0LL;
    *(_OWORD *)v7 = v8;
    *((_QWORD *)v7 + 2) = *((_QWORD *)a1 + 2);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pv);
    StrLong = SHCreateMemoryStream(a1, a2, &pv);
    if ( StrLong >= 0 )
    {
      v9 = pv;
      StrLong = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)pv + 40LL))(pv, 24LL, 0LL, 0LL);
      if ( StrLong >= 0 )
      {
        StrLong = IStream_ReadStrLong(v9, (char *)v7 + 24);
        if ( StrLong >= 0 )
        {
          StrLong = IStream_ReadStrLong(v9, (char *)v7 + 32);
          if ( StrLong >= 0 )
          {
            v10 = v7;
            v7 = 0LL;
            *a3 = v10;
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&pv);
  }
  CoTaskMemFree(v7);
  return (unsigned int)StrLong;
}
