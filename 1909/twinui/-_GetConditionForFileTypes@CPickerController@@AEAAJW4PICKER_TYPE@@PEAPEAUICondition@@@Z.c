/*
 * XREFs of ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1803398C4
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18033AEDC (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180334D78 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ?_GetFileTypes@CPickerController@@IEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180339C50 (-_GetFileTypes@CPickerController@@IEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundati.c)
 *     ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1803442AC (-FillFileTypesArray@@YAJPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV-$.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x18042A980 (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_GetConditionForFileTypes(__int64 a1, __int64 a2, _QWORD *a3)
{
  int FileTypes; // edi
  struct _DPA *v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  const PROPERTYKEY *v8; // r9
  __int64 v9; // rcx
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  struct _DPA *v12; // [rsp+78h] [rbp+20h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  FileTypes = CPickerController::_GetFileTypes(a1, &v11);
  if ( FileTypes >= 0 )
  {
    v12 = 0LL;
    FileTypes = FillFileTypesArray(v11, &v12);
    v5 = v12;
    if ( FileTypes >= 0 )
    {
      if ( v12 )
        v6 = *(_DWORD *)v12;
      else
        v6 = 0;
      if ( v6 )
        v7 = *((_QWORD *)v12 + 1);
      else
        v7 = 0LL;
      v8 = (const PROPERTYKEY *)&PKEY_AppContract_SupportedFileTypes;
      if ( !v6 )
        v8 = &PKEY_Null;
      FileTypes = CreateConditionForExtensionList(0LL, 0LL, 0LL, v8, v7, v6, a3);
    }
    if ( v5 )
      CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(&v12);
  }
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)FileTypes;
}
