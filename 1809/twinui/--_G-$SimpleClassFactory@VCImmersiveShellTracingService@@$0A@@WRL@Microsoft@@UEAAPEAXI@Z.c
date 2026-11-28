/*
 * XREFs of ??_G?$SimpleClassFactory@VCImmersiveShellTracingService@@$0A@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180068A50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CImmersiveShellTracingService,0>::`scalar deleting destructor'(
        __int64 a1)
{
  void *v2; // rcx
  char v3; // dl

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (v3 & 1) != 0 )
    operator delete(v2);
  return a1;
}
