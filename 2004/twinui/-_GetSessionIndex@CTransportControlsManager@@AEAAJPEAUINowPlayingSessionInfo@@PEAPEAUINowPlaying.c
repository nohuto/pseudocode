/*
 * XREFs of ?_GetSessionIndex@CTransportControlsManager@@AEAAJPEAUINowPlayingSessionInfo@@PEAPEAUINowPlayingSession@@PEAKPEA_K@Z @ 0x1803DC9DC
 * Callers:
 *     ?_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z @ 0x1803DC878 (-_GetNextCurrentSession@CTransportControlsManager@@AEAAJPEAPEAUINowPlayingSession@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetSessionIndex(
        CTransportControlsManager *this,
        struct INowPlayingSessionInfo *a2,
        struct INowPlayingSession **a3,
        unsigned int *a4,
        unsigned __int64 *a5)
{
  int v5; // edi
  unsigned __int64 v6; // rbx
  __int64 v11[5]; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+54h] [rbp+Ch]

  v13 = HIDWORD(this);
  v5 = 0;
  v6 = 0LL;
  v12 = 0;
  v11[0] = 0LL;
  while ( v6 < *a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    v5 = (*(__int64 (__fastcall **)(struct INowPlayingSession *, __int64 *))(*(_QWORD *)a3[v6] + 72LL))(a3[v6], v11);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(struct INowPlayingSessionInfo *, __int64, int *))(*(_QWORD *)a2 + 40LL))(
             a2,
             v11[0],
             &v12);
      if ( v5 >= 0 )
      {
        if ( v12 )
        {
          *a5 = v6;
          break;
        }
      }
    }
    ++v6;
    if ( v5 < 0 )
      break;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  return (unsigned int)v5;
}
