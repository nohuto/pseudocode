/*
 * XREFs of _lambda_4cf99c11ef048f5c32707b6cb6952788_::operator() @ 0x1800BBCFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___::Run @ 0x1800C0C40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4cf99c11ef048f5c32707b6cb6952788___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C580 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$ActivateInstance@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800B978C (--$ActivateInstance@V-$ComPtr@UIInspectable@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 */

__int64 __fastcall lambda_4cf99c11ef048f5c32707b6cb6952788_::operator()(__int64 a1)
{
  __int64 v2; // rax
  __int64 *v3; // rbx
  IUnknown *v4; // rbp
  HRESULT AgileReference; // edi
  IAgileReference *v6; // rdx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  pUnk = 0LL;
  v2 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&v10, (const WCHAR **)a1);
  **(_DWORD **)(a1 + 16) = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<IInspectable>>(
                             *(_QWORD *)(v2 + 24),
                             (__int64 *)&pUnk);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v3 = *(__int64 **)(a1 + 8);
    v4 = pUnk;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
    AgileReference = 0;
    if ( v4 )
    {
      ppAgileReference = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                         v4,
                         &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v6 = (IAgileReference *)*v3;
        *v3 = (__int64)ppAgileReference;
        ppAgileReference = v6;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppAgileReference);
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((__int64 *)&pUnk);
}
