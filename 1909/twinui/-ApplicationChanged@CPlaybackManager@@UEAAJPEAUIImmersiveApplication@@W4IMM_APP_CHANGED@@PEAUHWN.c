/*
 * XREFs of ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180039550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@@Z @ 0x1800394E8 (-ReportAppInteractivityChange@CPlaybackManager@@AEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrp.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180039A08 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___ @ 0x180039A3C (CPlaybackManager--ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?IsSessionIdle@CPlaybackManager@@AEAAHXZ @ 0x180356A9C (-IsSessionIdle@CPlaybackManager@@AEAAHXZ.c)
 */

__int64 __fastcall CPlaybackManager::ApplicationChanged(__int64 a1, __int64 a2, int a3)
{
  int v6; // esi
  int Pointer; // ebx
  char v8; // cl
  unsigned __int64 v9; // rax
  char v10; // cl
  unsigned __int64 v11; // rax
  int v13; // r12d
  int v14; // r15d
  CPlaybackManager *v15; // r13
  int v16; // eax
  __int64 v17; // rcx
  _RTL_CRITICAL_SECTION *v18; // rcx
  CLIENT_CALL_RETURN v19; // rax
  __int64 v20; // [rsp+40h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-A0h] BYREF
  int v22; // [rsp+50h] [rbp-98h] BYREF
  int v23; // [rsp+54h] [rbp-94h] BYREF
  int v24; // [rsp+58h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+60h] [rbp-88h] BYREF
  int v26; // [rsp+68h] [rbp-80h]
  __int64 v27; // [rsp+70h] [rbp-78h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+78h] [rbp-70h] BYREF
  CLIENT_CALL_RETURN v29; // [rsp+80h] [rbp-68h] BYREF
  __int128 v30; // [rsp+88h] [rbp-60h]
  __int128 v31; // [rsp+98h] [rbp-50h]
  _OWORD v32[2]; // [rsp+B0h] [rbp-38h] BYREF

  v6 = 1;
  Pointer = 1;
  pv = 0LL;
  v27 = -1LL;
  v8 = 0;
  v9 = 0LL;
  while ( *(_DWORD *)((char *)&unk_1804F5180 + v9) != a3 )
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
    Pointer = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
    if ( Pointer >= 0 )
    {
      v20 = 0LL;
      Pointer = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
                  a2,
                  &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1,
                  &v20);
      if ( Pointer >= 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 24LL))(v20, &v27);
        if ( Pointer >= 0 )
        {
          v13 = 0;
          LODWORD(v25) = 0;
          v14 = 0;
          v22 = 0;
          v23 = 0;
          LODWORD(v29.Pointer) = 0;
          v24 = 0;
          *(_QWORD *)&v30 = &v22;
          *((_QWORD *)&v30 + 1) = &v23;
          *(_QWORD *)&v31 = &v29;
          *((_QWORD *)&v31 + 1) = &v24;
          v32[0] = v30;
          v32[1] = v31;
          v15 = (CPlaybackManager *)(a1 - 136);
          Pointer = CPlaybackManager::ForeachApplication__lambda_c785ec2fede345fb65fc7503a339b520___(v15, v27, v32);
          if ( Pointer < 0 )
          {
            v16 = (int)v25;
          }
          else
          {
            v13 = v22;
            v16 = v23;
            v14 = v24;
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
                  v6 = 0;
                }
                else if ( a3 == 14 && v16 )
                {
                  v6 = 2 - ((unsigned int)CPlaybackManager::IsSessionIdle(v15) != 0);
                }
              }
              Pointer = (unsigned int)CPlaybackManager::ReportAppInteractivityChange((__int64)v15, (__int64)pv, v27, v6).Pointer;
            }
          }
        }
      }
      CoTaskMemFree(pv);
      v17 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v18 = lpCriticalSection;
LABEL_28:
    if ( v18 )
      LeaveCriticalSection(v18);
    return (unsigned int)Pointer;
  }
  v10 = 0;
  v11 = 0LL;
  while ( *(_DWORD *)((char *)&unk_1804F5190 + v11) != a3 )
  {
    v11 += 4LL;
    if ( v11 >= 8 )
      goto LABEL_8;
  }
  v10 = 1;
LABEL_8:
  if ( v10 && *(_BYTE *)(a1 + 168) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 120, &v25);
    Pointer = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
    if ( Pointer >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      Pointer = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
                  a2,
                  &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1,
                  &v20);
      if ( Pointer >= 0 )
      {
        Pointer = (*(__int64 (__fastcall **)(__int64, LPCRITICAL_SECTION *))(*(_QWORD *)v20 + 24LL))(
                    v20,
                    &lpCriticalSection);
        if ( Pointer >= 0 )
        {
          if ( a3 == 11 || a3 == 16 )
          {
            v19.Pointer = NdrClientCall3(
                            (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                            0xAu,
                            0LL,
                            *(_QWORD *)(a1 + 104),
                            pv,
                            lpCriticalSection,
                            a3 == 16).Pointer;
            Pointer = (int)v19.Pointer;
            v29.Pointer = v19.Pointer;
            v26 = (int)v19.Pointer;
          }
          CoTaskMemFree(pv);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    v18 = v25;
    goto LABEL_28;
  }
  return (unsigned int)Pointer;
}
