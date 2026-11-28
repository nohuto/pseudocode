/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BF710
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1803C209C (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802F60E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverrideP.c)
 *     ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x1803BDBC8 (--$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionStateManage.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1803C266C (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        struct _GUID *a3,
        CExtensionStateManager **a4)
{
  unsigned __int16 *v6; // rdx
  CExtensionStateManager *v7; // rbx
  int v8; // edi
  const GUID *v9; // rcx
  CExtensionStateManager *v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = (CExtensionStateManager *)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionStateManager,>((__int64 *)&v11);
  v7 = v11;
  if ( v11 )
  {
    v8 = CExtensionStateManager::_Initialize(v11, v6, a2);
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(&GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v7;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( InlineIsEqualGUID(v9, v9) )
      {
        *a4 = v7;
        v8 = 0;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        v8 = -2147467262;
      }
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v7 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragUIOverridePriv>::Release(
      (__int64)v7,
      (volatile int *)v6);
  return (unsigned int)v8;
}
