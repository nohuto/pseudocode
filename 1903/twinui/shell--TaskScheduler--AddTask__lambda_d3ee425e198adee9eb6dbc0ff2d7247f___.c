/*
 * XREFs of shell::TaskScheduler::AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___ @ 0x18040C0B4
 * Callers:
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18040F350 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___ @ 0x18040C328 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___--CSimpleRu.c)
 */

__int64 __fastcall shell::TaskScheduler::AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___(
        const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_d3ee425e198adee9eb6dbc0ff2d7247f> *func)
{
  const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_d3ee425e198adee9eb6dbc0ff2d7247f> *v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  unsigned int v5; // edi

  v2 = (const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_d3ee425e198adee9eb6dbc0ff2d7247f> *)operator new(0x60uLL, &std::nothrow);
  if ( v2 )
  {
    shell::TaskScheduler::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___::CSimpleRunnableTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___(v2);
    v4 = v3;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_d3ee425e198adee9eb6dbc0ff2d7247f> *, const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_d3ee425e198adee9eb6dbc0ff2d7247f> *, int))(**(_QWORD **)&func->sizePixels + 24LL))(
           *(_QWORD *)&func->sizePixels,
           v4,
           func,
           func,
           0x10000000);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
