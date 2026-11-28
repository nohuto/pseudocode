/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x18001D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x18001D4B4 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18009E23C (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ViewModeFromSVID @ 0x1801F67E0 (ViewModeFromSVID.c)
 */

__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  __int64 v2; // rbx
  enum FOLDERVIEWMODE v3; // esi
  int v5; // edi
  const ITEMIDLIST *v6; // rax
  int v8; // eax
  int v9; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 8);
  v3 = FVM_DETAILS;
  propBag = 0LL;
  v9 = 4;
  v5 = -2147467259;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&propBag);
  v6 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 144LL))(v2);
  if ( SHGetViewStatePropertyBag(v6, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0
    && PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0 )
  {
    v8 = ViewModeFromSVID(&value, &v9);
    v3 = v9;
    v5 = v8;
    if ( v8 >= 0 )
      goto LABEL_8;
  }
  if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
  {
    v3 = FVM_DETAILS;
    v5 = 0;
  }
  if ( v5 >= 0 )
LABEL_8:
    *a2 = LogicalViewModeFromViewMode(v3);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&propBag);
  return (unsigned int)v5;
}
