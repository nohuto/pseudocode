/*
 * XREFs of ?GetChildIdList@wil@@YA?AV?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEAUIShellItem@@@Z @ 0x1800E2E9C
 * Callers:
 *     ?_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$vector@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@std@@@std@@PEBG@Z @ 0x1800ED3A8 (-_GetSelectedIDListArrayForFolderLaunch@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$vector@V-$uniq.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA?AV?$ComPtr@UIParentAndItem@@@WRL@Microsoft@@PEAUIShellItem@@@Z @ 0x1800DA298 (--$SafeCast@UIParentAndItem@@UIShellItem@@$0A@@wil@@YA-AV-$ComPtr@UIParentAndItem@@@WRL@Microsof.c)
 */

// Hidden C++ exception states: #wind=3
void **__fastcall wil::GetChildIdList(void **a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 v3; // rcx
  int v4; // eax
  void *v5; // rbx
  void *v6; // rcx
  void *v8; // [rsp+48h] [rbp-18h] BYREF
  char v9; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v11; // [rsp+90h] [rbp+30h] BYREF

  *a1 = 0LL;
  v3 = *wil::SafeCast<IParentAndItem,IShellItem,0>(&v11, a2);
  v8 = 0LL;
  v9 = 1;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void **))(*(_QWORD *)v3 + 32LL))(v3, 0LL, 0LL, &v8);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      61LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\wil\\shellitemhelpers.h",
      (const char *)(unsigned int)v4);
  if ( v9 )
  {
    v5 = v8;
    v6 = *a1;
    if ( v8 != *a1 )
    {
      if ( v6 )
        CoTaskMemFree(v6);
      *a1 = v5;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return a1;
}
