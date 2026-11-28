/*
 * XREFs of ?Init@CShellDriveProps@@QEAAJPEAUIShellItem@@@Z @ 0x1802B2CE8
 * Callers:
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802B1090 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     GetParentAndChildIDListFromItem @ 0x18007B7B0 (GetParentAndChildIDListFromItem.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellDriveProps::Init(void **this, struct IShellItem *a2)
{
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  int ParentAndChildIDListFromItem; // ebx
  __int64 v6; // rdx
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void **v12; // [rsp+20h] [rbp-28h]
  LPVOID v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  GetDisplayName = a2->lpVtbl->GetDisplayName;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 1,
    0LL);
  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(
                                   a2,
                                   2147844096LL,
                                   this + 1);
  if ( ParentAndChildIDListFromItem < 0 )
  {
    v6 = 128LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)ParentAndChildIDListFromItem);
    return (unsigned int)ParentAndChildIDListFromItem;
  }
  QueryInterface = a2->lpVtbl->QueryInterface;
  v9 = this[3];
  this[3] = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
  ParentAndChildIDListFromItem = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, void **))QueryInterface)(
                                   a2,
                                   &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                                   this + 3);
  if ( ParentAndChildIDListFromItem < 0 )
  {
    v6 = 129LL;
    goto LABEL_3;
  }
  v12 = this + 5;
  v13 = 0LL;
  v14 = 1;
  v10 = this[4];
  this[4] = 0LL;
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
    v6 = 130LL;
    goto LABEL_3;
  }
  return 0LL;
}
