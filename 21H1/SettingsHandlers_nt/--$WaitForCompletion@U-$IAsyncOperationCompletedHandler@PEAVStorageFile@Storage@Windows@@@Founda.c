/*
 * XREFs of ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180142830
 * Callers:
 *     ?ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18013C298 (-ShareTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022B424 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18001590C (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x18008E9C0 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
        int (__fastcall ***a1)(__int64, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  _DWORD *v5; // rbx
  HANDLE Event; // rax
  signed int LastError; // eax
  signed int v8; // esi
  __int64 v9; // rax
  DWORD v10; // r9d
  HWND v11; // rcx
  char v12; // bl
  int (__fastcall **v13)(__int64, GUID *, __int64 *); // rbx
  __int64 *v14; // rax
  int (__fastcall **v15)(__int64, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  APTTYPE lpdwindex; // [rsp+20h] [rbp-40h]
  APTTYPEQUALIFIER v21; // [rsp+28h] [rbp-38h]
  _DWORD *v22; // [rsp+30h] [rbp-30h]
  HANDLE pHandles[3]; // [rsp+48h] [rbp-18h] BYREF
  DWORD dwindex; // [rsp+90h] [rbp+30h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+48h] BYREF

  v25 = a3;
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a1)[1])(a1);
  v22 = 0LL;
  v5 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    *(_QWORD *)v5 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformationCollection *>::`vftable';
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v5 + 2));
    v5[11] = 1;
    *(_QWORD *)v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>'};
    *((_QWORD *)v5 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v5 = off_180276478;
    *((_QWORD *)v5 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[12] = 0;
    *((_QWORD *)v5 + 7) = 0LL;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    *((_QWORD *)v5 + 7) = Event;
    if ( Event )
    {
      v8 = 0;
    }
    else
    {
      LastError = GetLastError();
      v8 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v8 = LastError;
    }
    v9 = *(_QWORD *)v5;
    if ( v8 >= 0 )
    {
      (*(void (__fastcall **)(_DWORD *))(v9 + 8))(v5);
      v22 = v5;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v5 + 16LL))(v5);
      v8 = 0;
    }
    else
    {
      (*(void (__fastcall **)(_DWORD *))(v9 + 16))(v5);
    }
    LODWORD(v25) = v8;
    if ( v8 >= 0 )
    {
      LODWORD(v25) = ((__int64 (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *), _DWORD *))(*a1)[6])(
                       a1,
                       v22);
      if ( (int)v25 >= 0 )
      {
        v11 = (HWND)*((_QWORD *)v22 + 7);
        pHandles[0] = v11;
        pHandles[1] = 0LL;
        v12 = 0;
        if ( a2 == -1 && (unsigned int)SHProcessMessagesUntilEventsEx(v11, pHandles, 1u, v10, lpdwindex, v21) == -1 )
        {
          LODWORD(v25) = -2147467259;
        }
        else if ( (int)v25 >= 0 && a2 != -1 )
        {
          LODWORD(v25) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
          if ( (int)v25 >= 0 )
          {
            if ( dwindex )
            {
              LODWORD(v25) = -2147023673;
              v12 = 1;
            }
          }
        }
        v26 = 0LL;
        if ( v12 )
        {
          v13 = *a1;
          v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v26);
          if ( (*v13)((__int64)a1, &GUID_00000036_0000_0000_c000_000000000046, v14) >= 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 72LL))(v26);
        }
        if ( (int)v25 >= 0 && v22[12] != 1 )
        {
          if ( v26
            || (v15 = *a1,
                v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v26),
                (*v15)((__int64)a1, &GUID_00000036_0000_0000_c000_000000000046, v16) >= 0) )
          {
            (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v26 + 64LL))(v26, &v25);
          }
        }
        v17 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
  }
  else
  {
    LODWORD(v25) = -2147024882;
  }
  v18 = v25;
  if ( v22 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v22 + 16LL))(v22);
  if ( a1 )
    ((void (__fastcall *)(int (__fastcall ***)(__int64, GUID *, __int64 *)))(*a1)[2])(a1);
  return v18;
}
