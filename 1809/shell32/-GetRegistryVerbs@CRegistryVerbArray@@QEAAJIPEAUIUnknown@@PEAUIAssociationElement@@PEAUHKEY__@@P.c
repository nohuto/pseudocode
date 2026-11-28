/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1800675B8
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x180034A18 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x180067398 (-SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800676A8 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z @ 0x1800BC46C (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::GetRegistryVerbs(
        struct _DSA **this,
        unsigned int a2,
        struct IUnknown *a3,
        struct IAssociationElement *a4,
        HKEY a5,
        const unsigned __int16 *a6)
{
  HDSA v10; // rax
  unsigned int v11; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v10 = g_pfn_DSA_Create(192, 4);
  v11 = 0;
  *this = v10;
  if ( v10 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      CRegistryVerbArray::SetSite(this, a3);
    Microsoft::WRL::ComPtr<IBindCtx>::operator=(this + 1, a4);
    CRegistryVerbArray::AddKeys((CRegistryVerbArray *)this, a5, a6);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    if ( *this )
      v11 = *(_DWORD *)*this;
  }
  return a2 >= v11 ? 0x80004005 : 0;
}
