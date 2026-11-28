/*
 * XREFs of ?_GetIcon@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18026D784
 * Callers:
 *     ?GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18003CE80 (-GetCommandString@CRegistryVerbsContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z @ 0x18003E6A0 (-_GetAssocObject@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIAssociationElement@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x18008E1F0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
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
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v15);
  return (unsigned int)AssocObject;
}
