/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180034740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1800344DC (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     CPlaybackManager::ForeachApplication__lambda_bbe4205889af91e9f0f423b57e07c1eb___ @ 0x180034534 (CPlaybackManager--ForeachApplication__lambda_bbe4205889af91e9f0f423b57e07c1eb___.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180034B20 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180043298 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x1802CD948 (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v5; // esi
  int Pointer; // ebx
  int v7; // edi
  char v8; // cl
  unsigned __int64 v9; // rax
  char v10; // cl
  unsigned __int64 v11; // rax
  int v13; // r12d
  int v14; // r15d
  CPlaybackManager *v15; // r13
  int v16; // eax
  CLIENT_CALL_RETURN v17; // rax
  __int64 v18; // [rsp+40h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-A0h]
  int v20; // [rsp+50h] [rbp-98h] BYREF
  int v21; // [rsp+54h] [rbp-94h] BYREF
  int v22; // [rsp+58h] [rbp-90h] BYREF
  _DWORD v23[4]; // [rsp+60h] [rbp-88h] BYREF
  __int64 v24; // [rsp+70h] [rbp-78h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-70h] BYREF
  CLIENT_CALL_RETURN v26; // [rsp+80h] [rbp-68h] BYREF
  __int128 v27; // [rsp+88h] [rbp-60h]
  __int128 v28; // [rsp+98h] [rbp-50h]
  _OWORD v29[2]; // [rsp+B0h] [rbp-38h] BYREF

  v5 = 1;
  Pointer = 1;
  v7 = 0;
  pv = 0LL;
  v24 = -1LL;
  v8 = 0;
  v9 = 0LL;
  while ( *(_DWORD *)((char *)&unk_180481298 + v9) != a3 )
  {
    v9 += 4LL;
    if ( v9 >= 0x10 )
      goto LABEL_4;
  }
  v8 = 1;
LABEL_4:
  if ( v8 && *(_BYTE *)(a1 + 168) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 120, &lpCriticalSection);
    Pointer = _guard_dispatch_icall_fptr();
    if ( Pointer >= 0 )
    {
      v18 = 0LL;
      Pointer = _guard_dispatch_icall_fptr();
      if ( Pointer >= 0 )
      {
        Pointer = _guard_dispatch_icall_fptr();
        if ( Pointer >= 0 )
        {
          v13 = 0;
          v23[0] = 0;
          v14 = 0;
          v20 = 0;
          v21 = 0;
          LODWORD(v26.Pointer) = 0;
          v22 = 0;
          *(_QWORD *)&v27 = &v20;
          *((_QWORD *)&v27 + 1) = &v21;
          *(_QWORD *)&v28 = &v26;
          *((_QWORD *)&v28 + 1) = &v22;
          v29[0] = v27;
          v29[1] = v28;
          v15 = (CPlaybackManager *)(a1 - 136);
          Pointer = CPlaybackManager::ForeachApplication__lambda_bbe4205889af91e9f0f423b57e07c1eb___(
                      (__int64)v15,
                      v24,
                      (__int64)v29);
          if ( Pointer < 0 )
          {
            v16 = v23[0];
          }
          else
          {
            v13 = v20;
            v16 = v21;
            v14 = v22;
          }
          if ( Pointer >= 0 )
          {
            if ( a3 == 6 && v13 || a3 == 14 && v14 || a3 == 5 && v14 )
              Pointer = -2147467260;
            if ( Pointer >= 0 )
            {
              if ( a3 > 6 )
              {
                if ( a3 == 13 )
                {
                  v5 = 0;
                }
                else if ( a3 == 14 && v16 )
                {
                  v5 = 2 - ((unsigned int)CPlaybackManager::IsSessionIdle(v15) != 0);
                }
              }
              Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v15, (__int64)pv, v24, v5).Pointer;
            }
          }
        }
      }
      CoTaskMemFree(pv);
    }
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
  else
  {
    v10 = 0;
    v11 = 0LL;
    while ( *(_DWORD *)((char *)&unk_180481290 + v11) != a3 )
    {
      v11 += 4LL;
      if ( v11 >= 8 )
        goto LABEL_8;
    }
    v10 = 1;
LABEL_8:
    if ( v10 && *(_BYTE *)(a1 + 168) )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 120, v23);
      Pointer = _guard_dispatch_icall_fptr();
      if ( Pointer >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        Pointer = _guard_dispatch_icall_fptr();
        if ( Pointer >= 0 )
        {
          Pointer = _guard_dispatch_icall_fptr();
          if ( Pointer >= 0 )
          {
            if ( a3 == 11 || a3 == 16 )
            {
              LOBYTE(v7) = a3 == 16;
              v17.Pointer = NdrClientCall3(
                              (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                              0xAu,
                              0LL,
                              *(_QWORD *)(a1 + 104),
                              pv,
                              lpCriticalSection,
                              v7).Pointer;
              Pointer = (int)v17.Pointer;
              v26.Pointer = v17.Pointer;
              v23[2] = v17.Pointer;
            }
            CoTaskMemFree(pv);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v23);
    }
  }
  return (unsigned int)Pointer;
}
