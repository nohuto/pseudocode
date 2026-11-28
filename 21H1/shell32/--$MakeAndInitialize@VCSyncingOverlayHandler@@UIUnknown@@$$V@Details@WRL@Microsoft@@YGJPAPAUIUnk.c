/*
 * XREFs of ??$MakeAndInitialize@VCSyncingOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x69BD8C00
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69BD8F50 (-CreateInstance@-$SimpleClassFactory@VCSyncingOverlayHandler@@$0A@@WRL@Microsoft@@UAGJPAUIUnknow.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@123@ABU_GUID@@PAPAX@Z @ 0x69BD87C9 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHan.c)
 *     ??0CSyncingOverlayHandler@@QAE@XZ @ 0x69BD8D82 (--0CSyncingOverlayHandler@@QAE@XZ.c)
 *     ??1?$ComPtr@VCSyncingOverlayHandler@@@WRL@Microsoft@@QAE@XZ @ 0x69BD8DE9 (--1-$ComPtr@VCSyncingOverlayHandler@@@WRL@Microsoft@@QAE@XZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CSyncingOverlayHandler,IUnknown,>(_DWORD *this)
{
  void *v2; // eax
  int v3; // esi
  CSyncingOverlayHandler *v5; // [esp+14h] [ebp-14h] BYREF
  void *v6; // [esp+18h] [ebp-10h] BYREF
  int v7; // [esp+24h] [ebp-4h]

  *this = 0;
  v7 = 0;
  v2 = operator new(0x44u);
  v6 = v2;
  v5 = (CSyncingOverlayHandler *)v2;
  if ( v2 )
  {
    LOBYTE(v7) = 1;
    v6 = 0;
    v5 = CSyncingOverlayHandler::CSyncingOverlayHandler((CSyncingOverlayHandler *)v2);
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>>(
           v5,
           this);
    Microsoft::WRL::ComPtr<CSyncingOverlayHandler>::~ComPtr<CSyncingOverlayHandler>(&v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v6);
  return v3;
}
