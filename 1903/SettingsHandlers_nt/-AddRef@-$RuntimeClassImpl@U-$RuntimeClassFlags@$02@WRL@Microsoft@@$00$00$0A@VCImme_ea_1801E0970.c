/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E0970
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFactoryBase@@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x1800A43A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveWindowFa.c)
 *     ?AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ @ 0x1800A43B0 (-AddRef@CImmersiveWindowFactory@@WDA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ @ 0x1800A43C0 (-AddRef@CImmersiveWindowFactory@@WEI@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ @ 0x1800A43D0 (-AddRef@CImmersiveWindowFactory@@WFA@EAAKXZ.c)
 *     ?AddRef@CImmersiveWindowFactory@@WKI@EAAKXZ @ 0x1800A43E0 (-AddRef@CImmersiveWindowFactory@@WKI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveWindowFactoryBase>::AddRef(
        __int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *(_QWORD *)(a1 + 184);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 184), v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
