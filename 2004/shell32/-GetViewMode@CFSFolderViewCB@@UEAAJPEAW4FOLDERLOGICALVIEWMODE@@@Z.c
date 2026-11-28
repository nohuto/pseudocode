/*
 * XREFs of ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x1800B9240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1800B9334 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x1800CCC98 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ViewModeFromSVID @ 0x18021C530 (ViewModeFromSVID.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetViewMode(CFSFolderViewCB *this, enum FOLDERLOGICALVIEWMODE *a2)
{
  int v4; // edi
  enum FOLDERVIEWMODE v5; // esi
  const ITEMIDLIST *v6; // rax
  int v8; // [rsp+30h] [rbp-48h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-40h] BYREF
  GUID value; // [rsp+40h] [rbp-38h] BYREF

  v4 = -2147467259;
  v5 = FVM_DETAILS;
  v8 = 4;
  propBag = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&propBag);
  v6 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 144LL))(*((_QWORD *)this + 8));
  if ( SHGetViewStatePropertyBag(v6, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag) >= 0
    && PSPropertyBag_ReadGUID(propBag, L"ExtShellFolderViews\\Default", &value) >= 0 )
  {
    v4 = ViewModeFromSVID(&value, &v8);
    v5 = v8;
    if ( v4 >= 0 )
      goto LABEL_8;
  }
  if ( (unsigned int)IsOS_OS_SERVERADMINUI() )
  {
    v5 = FVM_DETAILS;
    v4 = 0;
  }
  if ( v4 >= 0 )
LABEL_8:
    *a2 = LogicalViewModeFromViewMode(v5);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&propBag);
  return (unsigned int)v4;
}
