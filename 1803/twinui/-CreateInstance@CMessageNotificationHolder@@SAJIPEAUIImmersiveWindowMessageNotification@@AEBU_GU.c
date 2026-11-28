/*
 * XREFs of ?CreateInstance@CMessageNotificationHolder@@SAJIPEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18039812C
 * Callers:
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180398300 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x180397728 (--$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WR.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageNotificationHolder::CreateInstance(
        unsigned int a1,
        struct IImmersiveWindowMessageNotification *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // r10
  unsigned int v6; // ebx
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  struct IImmersiveWindowMessageNotification *v9; // [rsp+48h] [rbp+10h] BYREF
  const struct _GUID *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
    (__int64 *)&v10,
    &v8,
    &v9);
  v5 = (__int64)v10;
  v6 = v10 == 0LL ? 0x8007000E : 0;
  if ( v10 )
  {
    v6 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v10->Data1)(
           v10,
           &GUID_1840a088_ab6a_4546_8c29_e086660df2c5,
           a4);
    v5 = (__int64)v10;
  }
  if ( v5 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
