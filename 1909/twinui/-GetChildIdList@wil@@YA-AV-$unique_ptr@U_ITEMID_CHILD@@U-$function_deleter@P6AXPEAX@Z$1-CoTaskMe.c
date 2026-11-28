/*
 * XREFs of ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x180159454
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1801623B0 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014B010 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA?AV?$ComPtr@UIParentAndItem@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x180152724 (--$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA-AV-$ComPtr@UIParentAndItem@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall wil::GetChildIdList(void **a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 v3; // rcx
  int v4; // eax
  void *v5; // rcx
  void *v7; // [rsp+48h] [rbp-18h] BYREF
  char v8; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  __int64 v10; // [rsp+80h] [rbp+20h] BYREF

  *a1 = 0LL;
  v3 = *wil::SafeCast<IParentAndItem,IShellItem,0>(&v10, a2);
  v7 = 0LL;
  v8 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v3 + 32LL))(v3, 0LL, 0LL, &v7);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)v4);
  if ( v8 )
  {
    v5 = *a1;
    *a1 = v7;
    if ( v5 )
      CoTaskMemFree(v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return a1;
}
