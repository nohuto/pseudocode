/*
 * XREFs of ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCNewMenu@@@Z @ 0x69C75C2F
 * Callers:
 *     _CNewMenu_CreateInstance@12 @ 0x69C7C750 (_CNewMenu_CreateInstance@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@XZ @ 0x6998871E (--1-$MakeAllocator@VCSimpleItemResourcesEnum@CSimpleItemResources@@@Details@WRL@Microsoft@@QAE@X.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@U?$ChainInterfaces@UIContextMenu3@@UIContextMenu2@@UIContextMenu@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIShellExtInit@@UIFileOperationProgressSink@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AA7790 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLO_ea_69AA7790.c)
 *     ??0CNewMenu@@QAE@XZ @ 0x69C75CFE (--0CNewMenu@@QAE@XZ.c)
 *     ??1?$ComPtr@VCNewMenu@@@WRL@Microsoft@@QAE@XZ @ 0x69C75E01 (--1-$ComPtr@VCNewMenu@@@WRL@Microsoft@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CNewMenu@@QAEJXZ @ 0x69C78C34 (-RuntimeClassInitialize@CNewMenu@@QAEJXZ.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<CNewMenu,CNewMenu,>(CNewMenu **this)
{
  void *v2; // eax
  int v3; // edi
  CNewMenu *v4; // esi
  CNewMenu *v6; // [esp+10h] [ebp-14h] BYREF
  void *v7; // [esp+14h] [ebp-10h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  *this = 0;
  v8 = 0;
  v2 = operator new(0x60u);
  v7 = v2;
  if ( v2 )
  {
    v4 = CNewMenu::CNewMenu((CNewMenu *)v2);
    LOBYTE(v8) = 1;
    v6 = v4;
    v7 = 0;
    v3 = CNewMenu::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,Microsoft::WRL::ChainInterfaces<IContextMenu3,IContextMenu2,IContextMenu,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellExtInit,IFileOperationProgressSink>::AddRef((int)v4);
      *this = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<CNewMenu>::~ComPtr<CNewMenu>(&v6);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>::~MakeAllocator<CSimpleItemResources::CSimpleItemResourcesEnum>(&v7);
  return v3;
}
