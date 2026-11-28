/*
 * XREFs of ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x1802835B4
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180281A7C (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     GetParentAndChildIDListFromItem @ 0x18007ED74 (GetParentAndChildIDListFromItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellDriveProps::Init(void **this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v5; // rdx
  void *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  void *v10; // rcx
  void *v11; // rcx
  void **v12; // [rsp+20h] [rbp-28h]
  LPVOID v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 1,
    0LL);
  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))a2->lpVtbl->GetDisplayName)(
                                   a2,
                                   2147844096LL,
                                   this + 1);
  if ( ParentAndChildIDListFromItem < 0 )
  {
    v5 = 128LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)ParentAndChildIDListFromItem);
    return (unsigned int)ParentAndChildIDListFromItem;
  }
  v7 = this[3];
  this[3] = 0LL;
  if ( v7 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         this + 3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = this[4];
    this[4] = 0LL;
    v13 = 0LL;
    v12 = this + 5;
    v14 = 1;
    if ( v10 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                     (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this[3],
                                     (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                                     this + 4,
                                     &v13);
    if ( v14 )
    {
      v11 = *v12;
      *v12 = v13;
      if ( v11 )
        CoTaskMemFree(v11);
    }
    if ( ParentAndChildIDListFromItem < 0 )
    {
      v5 = 130LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
