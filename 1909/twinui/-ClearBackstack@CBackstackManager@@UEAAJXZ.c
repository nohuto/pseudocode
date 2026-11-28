/*
 * XREFs of ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x180179CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z @ 0x180008998 (-_RemoveApp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_NW4SWITCHER_REMOVAL_REASON@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z @ 0x18005051C (-_IsAppVisible@CBackstackManager@@AEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800505BC (-_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x18008A838 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::ClearBackstack(CBackstackManager *this, __int64 a2, __int64 a3)
{
  char *v4; // r14
  int ImmersiveAppArray; // esi
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int i; // edi
  struct IImmersiveApplicationArray *v10; // rbx
  struct _FILETIME *v11; // r8
  CBackstackManager *v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v15; // [rsp+60h] [rbp+30h] BYREF
  struct IImmersiveApplication *v16; // [rsp+68h] [rbp+38h] BYREF
  struct IImmersiveApplicationArray *v17; // [rsp+70h] [rbp+40h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&BackstackManager_ClearBackstack_Start, a3);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  v4 = (char *)this - 96;
  ImmersiveAppArray = CBackstackManager::_GetImmersiveAppArray((CBackstackManager *)((char *)this - 96), &v17);
  if ( ImmersiveAppArray >= 0 )
  {
    v15 = 0;
    v7 = (*(__int64 (__fastcall **)(struct IImmersiveApplicationArray *, unsigned int *))(*(_QWORD *)v17 + 24LL))(
           v17,
           &v15);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AB,
        (__int64)"shell\\twinui\\backstackmanager\\lib\\backstackmanager.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_15;
    }
    for ( i = 0; i < v15; ++i )
    {
      v16 = 0LL;
      v10 = v17;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
      if ( (*(int (__fastcall **)(struct IImmersiveApplicationArray *, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v10 + 32LL))(
             v10,
             i,
             &GUID_8b14e88b_5663_4caf_b196_c31479262831,
             &v16) >= 0
        && !BackstackHelpers::IsBackstackTimestampForApp(v16, &BackstackHelpers::s_FILETIME_MIN, v11)
        && !CBackstackManager::_IsAppVisible(v12, v16) )
      {
        CBackstackManager::_RemoveApp((__int64)v4, v16, 1, 1LL);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&BackstackManager_ClearBackstack_Stop, v6);
  v8 = ImmersiveAppArray;
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  return v8;
}
