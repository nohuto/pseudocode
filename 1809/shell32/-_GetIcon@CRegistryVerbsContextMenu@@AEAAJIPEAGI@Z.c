/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1802C6250
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800348A0 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x180001B00 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_GetIcon(HDSA *this, int a2, char *a3, unsigned int a4)
{
  __int64 v5; // rbp
  int AssocObject; // ebx
  struct IAssociationElement *v9; // rbx
  PVOID ItemPtr; // rax
  struct IAssociationElement *v11; // rbx
  PVOID v12; // rax
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  struct IAssociationElement *v15; // [rsp+38h] [rbp-40h] BYREF

  v15 = 0LL;
  v5 = a4;
  AssocObject = CRegistryVerbsContextMenu::_GetAssocObject((CRegistryVerbsContextMenu *)this, &v15);
  if ( AssocObject >= 0 )
  {
    v9 = v15;
    ItemPtr = g_pfn_DSA_GetItemPtr(this[16], a2);
    if ( (*(int (__fastcall **)(struct IAssociationElement *, __int64, __int64, LPVOID *))(*(_QWORD *)v9 + 24LL))(
           v9,
           34013203LL,
           (__int64)ItemPtr + 16,
           &pv) >= 0
      || (v11 = v15,
          v12 = g_pfn_DSA_GetItemPtr(this[16], a2),
          AssocObject = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, __int64, LPVOID *))(*(_QWORD *)v11 + 24LL))(
                          v11,
                          33619975LL,
                          (__int64)v12 + 16,
                          &pv),
          AssocObject >= 0) )
    {
      AssocObject = StringCchCopyW(a3, v5, (char *)pv);
      CoTaskMemFree(pv);
    }
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v15);
  return (unsigned int)AssocObject;
}
