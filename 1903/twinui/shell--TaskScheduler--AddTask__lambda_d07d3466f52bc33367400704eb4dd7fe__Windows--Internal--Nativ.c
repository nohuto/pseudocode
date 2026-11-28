/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18040C018
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18040F350 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18040C4AC (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
        __int64 param,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *func,
        const CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *a3,
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *a4)
{
  const CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi

  v6 = (const CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *)operator new(0x70uLL, &std::nothrow);
  if ( v6 )
  {
    shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____::CSimpleRunnableTaskParam__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
      v6,
      a4);
    v8 = v7;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(**(_QWORD **)(param + 16) + 24LL))(
           *(_QWORD *)(param + 16),
           v8,
           param,
           param,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
