/*
 * XREFs of ?CreateInstance@CExtensionStateManager@@SAJPEBGPEAUHSTRING__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F0F3C
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1803F39A8 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002E600 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverridePriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800966F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragUIOverrideP.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionStateManager@@@12@XZ @ 0x1803EF20C (--$Make@VCExtensionStateManager@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCExtensionStateManage.c)
 *     ?_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z @ 0x1803F3E00 (-_Initialize@CExtensionStateManager@@AEAAJPEBGPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::CreateInstance(
        const unsigned __int16 *a1,
        HSTRING a2,
        struct _GUID *a3,
        CExtensionStateManager **a4)
{
  const unsigned __int16 *v6; // rdx
  CExtensionStateManager *v7; // rbx
  int v8; // edi
  volatile int *v9; // rdx
  const GUID *v10; // rcx
  CExtensionStateManager *v12; // [rsp+40h] [rbp+18h] BYREF

  v12 = (CExtensionStateManager *)a3;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CExtensionStateManager,>((__int64 *)&v12);
  v7 = v12;
  if ( v12 )
  {
    v8 = CExtensionStateManager::_Initialize(v12, v6, a2);
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      if ( InlineIsEqualGUID(&GUID_65dd265f_eeef_40b0_b15f_5beb0deca3ae, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a4 = v7;
        (*(void (__fastcall **)(CExtensionStateManager *))(*(_QWORD *)v7 + 8LL))(v7);
        v8 = 0;
      }
      else if ( InlineIsEqualGUID(v10, v10) )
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
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragUIOverridePriv>::Release(
      (__int64)v7,
      v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
