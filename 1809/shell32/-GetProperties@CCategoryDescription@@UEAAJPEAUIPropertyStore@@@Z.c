/*
 * XREFs of ?GetProperties@CCategoryDescription@@UEAAJPEAUIPropertyStore@@@Z @ 0x180214C20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     GetPropertyFromFilterCondition @ 0x1804F95FC (GetPropertyFromFilterCondition.c)
 */

__int64 __fastcall CCategoryDescription::GetProperties(CCategoryDescription *this, struct IPropertyStore *a2)
{
  __int64 v4; // rcx
  int PropertyFromFilterCondition; // ebx
  struct IPropertyStoreVtbl *lpVtbl; // rax
  struct IPropertyStore *v8; // [rsp+20h] [rbp-48h] BYREF
  __int16 v9; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( v4 )
    PropertyFromFilterCondition = GetPropertyFromFilterCondition(v4, a2, &pvar);
  else
    PropertyFromFilterCondition = -2147467259;
  if ( PropertyFromFilterCondition >= 0 )
  {
    PropertyFromFilterCondition = ((__int64 (__fastcall *)(struct IPropertyStore *, char *, PROPVARIANT *))a2->lpVtbl->SetValue)(
                                    a2,
                                    (char *)this + 32,
                                    &pvar);
    if ( PropertyFromFilterCondition >= 0 && *((_QWORD *)this + 10) )
    {
      lpVtbl = a2->lpVtbl;
      v8 = a2;
      ((void (__fastcall *)(struct IPropertyStore *))lpVtbl->AddRef)(a2);
      v10 = *((_QWORD *)this + 10);
      v9 = 31;
      PropertyFromFilterCondition = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))a2->lpVtbl->SetValue)(
                                      a2,
                                      &PKEY_LayoutPattern_Group,
                                      &v9);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyFromFilterCondition;
}
