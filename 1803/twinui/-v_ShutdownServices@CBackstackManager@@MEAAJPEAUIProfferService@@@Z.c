/*
 * XREFs of ?v_ShutdownServices@CBackstackManager@@MEAAJPEAUIProfferService@@@Z @ 0x180105890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall CBackstackManager::v_ShutdownServices(CBackstackManager *this, struct IProfferService *a2)
{
  __int64 *v2; // rbx
  IUnknown *v3; // rcx

  v2 = (__int64 *)((char *)this + 120);
  v3 = (IUnknown *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  return 0LL;
}
