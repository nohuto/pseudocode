/*
 * XREFs of ?VirtualDesktopItem_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD434
 * Callers:
 *     ?CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD410 (-CreateVirtualDesktopItem@VirtualDesktopItemFactory@@UEAAJPEAUIVirtualDesktop@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VVirtualDesktopItem@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopItem@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktop@@@Z @ 0x1800BD514 (--$MakeAndInitialize@VVirtualDesktopItem@@V1@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirt.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD5B0 (-InternalRelease@-$ComPtr@VVirtualDesktopItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopItem_CreateInstance(
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IVirtualDesktop *pVirtualDesktop,
        const _GUID *riid,
        VirtualDesktopItem **ppv)
{
  HRESULT v6; // eax
  HRESULT v7; // ebx
  const _GUID *v8; // rcx
  const _GUID *v9; // rcx
  const _GUID *v10; // rcx
  VirtualDesktopItem *v11; // r8
  VirtualDesktopItem *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  IVirtualDesktopManagerInternal *v15; // [rsp+40h] [rbp+8h] BYREF
  IVirtualDesktop *v16; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<VirtualDesktopItem> spThis; // [rsp+58h] [rbp+20h] BYREF

  v16 = pVirtualDesktop;
  v15 = pVirtualDesktopManager;
  *ppv = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<VirtualDesktopItem>::InternalRelease(&spThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopItem,VirtualDesktopItem,IVirtualDesktopManagerInternal * &,IVirtualDesktop * &>(
         &spThis.ptr_,
         &v15,
         &v16);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x61u,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      v6);
  }
  else
  {
    *ppv = 0LL;
    if ( InlineIsEqualGUID(riid, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = spThis.ptr_;
      *ppv = spThis.ptr_;
      ptr->AddRef(ptr);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v8, &GUID_f6f4d0ff_fce6_40ef_a647_2738c4375c27) )
      {
        v7 = 0;
        *ppv = spThis.ptr_;
      }
      else
      {
        if ( InlineIsEqualGUID(v9, &GUID_9bdd4180_28ad_4e83_8414_eec3e7207b6d)
          || InlineIsEqualGUID(v10, &GUID_8335a836_e567_41a4_8778_62f004524ceb) )
        {
          *ppv = v11;
          v7 = 0;
        }
        else
        {
          v7 = -2147467262;
        }
        if ( v7 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x62u,
            "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
            v7);
          goto LABEL_9;
        }
      }
      (*ppv)->AddRef(*ppv);
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<VirtualDesktopItem>::InternalRelease(&spThis);
  return (unsigned int)v7;
}
