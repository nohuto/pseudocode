/*
 * XREFs of ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x18032118C
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x1803CEBF0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x18031DEA4 (--1CPickerResults@@QEAA@XZ.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1803362D0 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerInvoker::ShowAndPickSingle(__int64 a1, HWND a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v7; // rsi
  __int64 v8; // rax
  GUID *v9; // rdx
  __int64 v10; // rax
  int v11; // edi
  _QWORD *v12; // rbx
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h]
  _QWORD *v16; // [rsp+48h] [rbp-8h]
  int v17; // [rsp+70h] [rbp+20h] BYREF

  v17 = a3;
  *a4 = 0LL;
  v7 = a5;
  *a5 = 0LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) = 1;
  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) |= 0x10u;
  v8 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v8 + 88) )
    *(_DWORD *)(v8 + 12) |= 0x40u;
  v9 = &CLSID_PickerControllerInProcServer;
  if ( !*(_DWORD *)(a1 + 68) )
    v9 = &CLSID_PickerControllerLocalServer;
  v10 = *(_QWORD *)&v9->Data1 - *(_QWORD *)&CLSID_PickerControllerInProcServer.Data1;
  if ( *(_QWORD *)&v9->Data1 == *(_QWORD *)&CLSID_PickerControllerInProcServer.Data1 )
    v10 = *(_QWORD *)v9->Data4 - *(_QWORD *)CLSID_PickerControllerInProcServer.Data4;
  if ( !v10 )
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) |= 0x20u;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v11 = CPickerInvoker::Show((CPickerInvoker *)a1, a2, (struct PICKER_RESULTS *)&v14);
  if ( v11 >= 0 )
  {
    if ( v14 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 24LL))(v14, &v17) >= 0 )
      {
        if ( v17 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v14 + 32LL))(
                  v14,
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  a4);
          if ( v11 >= 0 )
          {
            if ( (_DWORD)v15 )
            {
              if ( v16 )
              {
                v12 = (_QWORD *)*v16;
                if ( *v16 )
                {
                  a5 = (_QWORD *)*v16;
                  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&a5);
                  a5 = 0LL;
                  *v7 = v12;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
                }
              }
            }
          }
        }
      }
    }
  }
  CPickerResults::~CPickerResults((CPickerResults *)&v14);
  return (unsigned int)v11;
}
