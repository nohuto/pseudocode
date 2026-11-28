/*
 * XREFs of SHLoadLibraryFromItem @ 0x1803F1A7C
 * Callers:
 *     _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803ECD74 (_lambda_4af098f92d5666742543a53418d89411_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHLoadLibraryFromItem(IShellItem *psiLibrary, unsigned int ppv, IShellLibrary *a3, void **grfMode)
{
  HRESULT Instance; // ebx
  IShellLibrary *plib; // [rsp+50h] [rbp+18h] BYREF

  plib = a3;
  *grfMode = 0LL;
  Instance = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, (LPVOID *)&plib);
  if ( Instance >= 0 )
  {
    Instance = plib->LoadLibraryFromItem(plib, psiLibrary, 2u);
    if ( Instance >= 0 )
      Instance = plib->QueryInterface(plib, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, grfMode);
    plib->Release(plib);
  }
  return (unsigned int)Instance;
}
