/*
 * XREFs of ?TryLookupContractExtension@Details@OneCoreContracts@@YAJPEAVExtensionsBase@12@PEAG_K@Z @ 0x180211E60
 * Callers:
 *     ?TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIInspectable@@@Z @ 0x180211B54 (-TryActivateContractExtensionInspectable@Details@OneCoreContracts@@YAJPEAUHSTRING__@@IPEAPEAUIIn.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OneCoreContracts::Details::TryLookupContractExtension(
        OneCoreContracts::Details::ExtensionsBase *extensions,
        wchar_t *result,
        unsigned __int64 a3)
{
  unsigned int v4; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edi
  int v9; // r14d
  unsigned __int64 v10; // rsi
  OneCoreContracts::Details::ExtensionsBase_vtbl *v11; // rax
  HRESULT v12; // eax
  OneCoreContracts::Details::ExtensionInfoBase *Myptr; // rcx
  HRESULT (__fastcall *GetActivatableClassId)(OneCoreContracts::Details::ExtensionInfoBase *, wchar_t *, unsigned __int64); // rax
  unsigned int v15; // edx
  unsigned __int64 extensionCount; // [rsp+20h] [rbp-10h] BYREF
  void *retaddr; // [rsp+68h] [rbp+38h]
  bool isDefaultExtension; // [rsp+70h] [rbp+40h] BYREF
  unsigned int velocityFeatureId; // [rsp+78h] [rbp+48h] BYREF
  unsigned __int64 isTestExtension; // [rsp+80h] [rbp+50h] BYREF
  std::unique_ptr<OneCoreContracts::Details::ExtensionInfoBase> extension; // [rsp+88h] [rbp+58h] BYREF

  isTestExtension = a3;
  v4 = 0;
  *result = 0;
  v6 = extensions->GetCount(extensions, &extensionCount);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x14Fu,
      "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
      v6);
    return v7;
  }
  v9 = 0;
  v10 = 0LL;
  if ( !extensionCount )
    return v4;
  while ( 1 )
  {
    v11 = extensions->__vftable;
    extension._Myptr = 0LL;
    v12 = v11->GetAt(extensions, v10, &extension);
    v7 = v12;
    if ( v12 < 0 )
    {
      v15 = 351;
LABEL_30:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "internal\\onecoreuapshell\\inc\\onecorecontracthelpers.h",
        v12);
      if ( extension._Myptr )
        operator delete(extension._Myptr);
      return v7;
    }
    v12 = extension._Myptr->IsTestExtension(extension._Myptr, (bool *)&isTestExtension);
    v7 = v12;
    if ( v12 < 0 )
    {
      v15 = 354;
      goto LABEL_30;
    }
    Myptr = extension._Myptr;
    if ( !(_BYTE)isTestExtension )
      break;
LABEL_15:
    if ( Myptr )
      operator delete(Myptr);
    if ( ++v10 >= extensionCount )
    {
      if ( v9 > 1 )
        return (unsigned int)-2147467259;
      return v4;
    }
  }
  v12 = extension._Myptr->GetVelocityFeatureId(extension._Myptr, &velocityFeatureId);
  v7 = v12;
  if ( v12 < 0 )
  {
    v15 = 361;
    goto LABEL_30;
  }
  v12 = extension._Myptr->IsDefaultExtension(extension._Myptr, &isDefaultExtension);
  v7 = v12;
  if ( v12 < 0 )
  {
    v15 = 366;
    goto LABEL_30;
  }
  if ( velocityFeatureId )
  {
LABEL_14:
    Myptr = extension._Myptr;
    goto LABEL_15;
  }
  GetActivatableClassId = extension._Myptr->GetActivatableClassId;
  if ( !isDefaultExtension )
  {
    v12 = GetActivatableClassId(extension._Myptr, result, 128uLL);
    v7 = v12;
    if ( v12 < 0 )
    {
      v15 = 377;
      goto LABEL_30;
    }
    ++v9;
    goto LABEL_14;
  }
  v12 = GetActivatableClassId(extension._Myptr, result, 128uLL);
  v7 = v12;
  if ( v12 < 0 )
  {
    v15 = 371;
    goto LABEL_30;
  }
  if ( extension._Myptr )
    operator delete(extension._Myptr);
  return v4;
}
