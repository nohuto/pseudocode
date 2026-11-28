/*
 * XREFs of ??$CreateMarshaledInterface@UIShellItem@@@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@@WRL@Microsoft@@PAUIShellItem@@@Z @ 0x69C2FB47
 * Callers:
 *     ?SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE@@0PAUIShellItem@@1PAUINDIVIDUAL_CONFLICT_FAST_DATA@@@Z @ 0x69C32420 (-SetConflictDataAndState@CFreeThreadedConflictDialogProxyWrapper@@UAGJKW4CONFLICT_CHECKBOX_STATE.c)
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalAddRef@?$ComPtr@V?$CRefCountedObject@V?$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@Microsoft@@IBEXXZ @ 0x698F02CE (-InternalAddRef@-$ComPtr@V-$CRefCountedObject@V-$CCoTaskMemPtr@U_ITEMIDLIST_ABSOLUTE@@@@@@@WRL@M.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__fastcall CreateMarshaledInterface<IShellItem>(int *a1, int a2)
{
  _DWORD *v4; // eax
  int v5; // esi
  int v7; // [esp+Ch] [ebp-Ch] BYREF
  int v8; // [esp+10h] [ebp-8h] BYREF

  v4 = operator new(0xCu);
  if ( v4 )
  {
    v4[1] = 0;
    v4[2] = 0;
    *v4 = &CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::`vftable';
  }
  else
  {
    v4 = 0;
  }
  *a1 = (int)v4;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE>>>::InternalAddRef(a1);
  v5 = *a1;
  if ( *a1 )
  {
    v8 = 1;
    v7 = a2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)(v5 + 4));
    if ( Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (_DWORD *)(v5 + 4),
           (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v7,
           &v8) < 0 )
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(a1);
  }
  return a1;
}
