/*
 * XREFs of ?EnterModalLoopAndGetResults@CPickerControllerInProcServer@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180315F40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803244F4 (-CFilePickerController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CPickerControllerInProcServer::EnterModalLoopAndGetResults(
        CPickerControllerInProcServer *this,
        HWND a2,
        const struct PICKER_PARAMETERS *a3,
        const struct PICKER_CALLER_INFORMATION *a4,
        struct PICKER_RESULTS *a5)
{
  int Instance; // ebx
  void **v10; // rdi
  const struct _GUID *v11; // rcx

  Instance = -2147467263;
  *(_QWORD *)a5 = 0LL;
  *((_QWORD *)a5 + 1) = 0LL;
  *((_QWORD *)a5 + 2) = 0LL;
  if ( *(int *)a3 >= 0 && (*(int *)a3 <= 1 || *(_DWORD *)a3 == 3) )
  {
    v10 = (void **)((char *)this + 16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
    Instance = CFilePickerController_CreateInstance(v11, v10);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(void *, HWND, const struct PICKER_PARAMETERS *, const struct PICKER_CALLER_INFORMATION *, struct PICKER_RESULTS *))(*(_QWORD *)*v10 + 24LL))(
                   *v10,
                   a2,
                   a3,
                   a4,
                   a5);
  }
  if ( *((_QWORD *)this + 2) )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  return (unsigned int)Instance;
}
