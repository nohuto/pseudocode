/*
 * XREFs of DllGetClassObject @ 0x18003E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x18003CB88 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180042D98 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ?Create@?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$04@Details@23@XZ @ 0x180042E2C (-Create@-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     ??$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180097C28 (--$GetClassObject@$04@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 */

HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  __int64 v4; // rax
  Microsoft::WRL::Details *v7; // rax
  __int64 v8; // rdx
  int v10; // eax
  int v11; // edx

  v4 = *(_QWORD *)&rclsid->Data1 - *(_QWORD *)&CLSID_ActionExecutionBroker.Data1;
  if ( *(_QWORD *)&rclsid->Data1 == *(_QWORD *)&CLSID_ActionExecutionBroker.Data1 )
    v4 = *(_QWORD *)rclsid->Data4 - *(_QWORD *)CLSID_ActionExecutionBroker.Data4;
  if ( v4 )
  {
    v7 = (Microsoft::WRL::Details *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
    return Microsoft::WRL::Details::GetClassObject<1>(
             v7,
             v8,
             rclsid,
             &riid->Data1,
             (struct Microsoft::WRL::Details::CreatorMap *)ppv);
  }
  else
  {
    v10 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create();
    return Microsoft::WRL::Details::GetClassObject<5>(v10, v11, (_DWORD)rclsid, (_DWORD)riid, (__int64)ppv);
  }
}
