/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x1800AEE54
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800AD9C8 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Create @ 0x180031520 (DSA_Create.c)
 *     ??4?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z @ 0x18003E04C (--4-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAssociationElement@@@Z.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x1800AC938 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x1800AEE00 (-SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::GetRegistryVerbs(
        CRegistryVerbArray *this,
        unsigned int a2,
        struct IUnknown *a3,
        struct IAssociationElement *a4,
        HKEY a5,
        unsigned __int16 *a6)
{
  HDSA v10; // rax
  unsigned int v11; // ebx
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  v10 = g_pfn_DSA_Create(192, 4);
  v11 = 0;
  *(_QWORD *)this = v10;
  if ( v10 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      CRegistryVerbArray::SetSite((struct _DSA **)this, a3);
    Microsoft::WRL::ComPtr<IAssociationElement>::operator=((__int64 *)this + 1, (__int64)a4);
    CRegistryVerbArray::AddKeys(this, a5, a6);
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppv);
    if ( *(_QWORD *)this )
      v11 = **(_DWORD **)this;
  }
  return a2 >= v11 ? 0x80004005 : 0;
}
