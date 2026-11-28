/*
 * XREFs of ?GetRegistryVerbs@CRegistryVerbArray@@QEAAJIPEAUIUnknown@@PEAUIAssociationElement@@PEAUHKEY__@@PEBG@Z @ 0x18003E7CC
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18003E2B0 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z @ 0x18003EC9C (-SetSite@CRegistryVerbArray@@QEAAXPEAUIUnknown@@@Z.c)
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x18003F094 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 *     ??4?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z @ 0x180067310 (--4-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QEAAAEAV012@PEAUIBindCtx@@@Z.c)
 *     DSA_Create @ 0x1800945D0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::GetRegistryVerbs(
        CRegistryVerbArray *this,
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
  *(_QWORD *)this = v10;
  if ( v10 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&ppv);
    if ( IUnknown_GetSite(a3, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      CRegistryVerbArray::SetSite(this, a3);
    Microsoft::WRL::ComPtr<IBindCtx>::operator=((char *)this + 8, a4);
    CRegistryVerbArray::AddKeys(this, a5, a6);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CThreadBindCtxLifetime **)&ppv);
    if ( *(_QWORD *)this )
      v11 = **(_DWORD **)this;
  }
  return a2 >= v11 ? 0x80004005 : 0;
}
