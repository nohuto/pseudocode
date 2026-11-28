/*
 * XREFs of ??$As@UIHostedApplicationTaskCompletion@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationTaskCompletion@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802DEDAC
 * Callers:
 *     ?RemoveTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x1802E97E0 (-RemoveTaskCompletionCategory@CAppInstanceView@@UEAAJXZ.c)
 *     ?RestoreTaskCompletionCategory@CAppInstanceView@@UEAAJXZ @ 0x1802E9A50 (-RestoreTaskCompletionCategory@CAppInstanceView@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IHostedApplicationTaskCompletion>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a,
           a2);
}
