/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YAJPEAUIShellItem@@PEAK@Z @ 0x18020A574
 * Callers:
 *     ?_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18020AA44 (-_IsFilePlaceholder@@YA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18007280C (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180089F00 (--1-$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180174040 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x180174F7C (--0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A68C (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 */

__int64 __fastcall IShellItem_GetFilePlaceholderStatus(struct IShellItem *a1, unsigned int *a2)
{
  struct IPropertyStore *v4; // rdx
  int v5; // eax
  int FailIf; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  PROPERTYKEY v10; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvarIn; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v13; // [rsp+88h] [rbp+18h] BYREF

  *a2 = 7;
  if ( IsFileSystemItem(a1) )
  {
    wil::PropertyStoreHelper::PropertyStoreHelper((wil::PropertyStoreHelper *)&v13, v4);
    v5 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v13, a1, 8LL, &PKEY_FilePlaceholderStatus);
    FailIf = v5;
    if ( v5 < 0 )
    {
      v7 = (unsigned int)v5;
      v8 = 196LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
        (const char *)v7);
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v13);
      return (unsigned int)FailIf;
    }
    *a2 = 0;
    v10 = PKEY_FilePlaceholderStatus;
    propvarIn.vt = 0;
    FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v13, (__int64)&v10, &propvarIn);
    if ( FailIf >= 0 )
    {
      *a2 = 0;
      if ( propvarIn.vt )
        FailIf = PropVariantToUInt32(&propvarIn, a2);
      else
        FailIf = -2147023728;
    }
    PropVariantClear(&propvarIn);
    if ( FailIf == -2147023728 )
    {
      *a2 = 7;
      FailIf = 0;
    }
    if ( FailIf < 0 )
    {
      v7 = (unsigned int)FailIf;
      v8 = 197LL;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v13);
  }
  return 0LL;
}
