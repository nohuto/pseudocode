/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x180318790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x1800B2FAC (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x180102F38 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x18021CAEC (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x180319928 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18031A130 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18031A94C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18031A9FC (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18031ABA8 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18031AF34 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x18031B9A8 (WPP_SF_ddSSqd.c)
 */

__int64 __fastcall CPlayToCharmSession::Refresh(const wchar_t **this, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  unsigned __int16 **v4; // r12
  int SessionManager; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // r14d
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // r9
  const unsigned __int16 *v11; // r8
  int v12; // eax
  PVOID *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  unsigned __int16 *v16; // rcx
  __int64 v17; // r8
  unsigned __int16 v18; // r9
  unsigned __int16 *v19; // rax
  __int64 v21; // [rsp+20h] [rbp-A9h]
  __int64 v22; // [rsp+28h] [rbp-A1h]
  struct IPlayToDeviceConnectionPriv *v23; // [rsp+50h] [rbp-79h] BYREF
  struct INowPlayingSessionManager *v24; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v25; // [rsp+60h] [rbp-69h] BYREF
  __int64 v26; // [rsp+68h] [rbp-61h]
  __int64 v27; // [rsp+70h] [rbp-59h]
  __int64 v28; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int16 *v29; // [rsp+80h] [rbp-49h] BYREF
  __int64 v30; // [rsp+88h] [rbp-41h]
  __int64 v31; // [rsp+90h] [rbp-39h]
  __int64 v32; // [rsp+98h] [rbp-31h] BYREF
  __int64 v33; // [rsp+A0h] [rbp-29h]
  __int64 v34; // [rsp+A8h] [rbp-21h]
  char v35[8]; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD Parameter[5]; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v38; // [rsp+130h] [rbp+67h] BYREF
  unsigned __int16 **v39; // [rsp+138h] [rbp+6Fh]
  unsigned int v40; // [rsp+140h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+148h] [rbp+7Fh] BYREF

  v39 = a2;
  *a2 = 0LL;
  v3 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v4 = a2;
  v31 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)(this - 4), &v24);
  if ( SessionManager >= 0 )
  {
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, unsigned int *, LPVOID *))(*(_QWORD *)v24 + 56LL))(
                       v24,
                       &v40,
                       &pv);
    if ( SessionManager >= 0 )
    {
      v6 = v40;
      v7 = 0;
      if ( v40 )
      {
        while ( 1 )
        {
          v8 = 8LL * v7;
          if ( *(_QWORD *)((char *)pv + v8) )
            break;
LABEL_39:
          if ( ++v7 >= v6 )
          {
            v3 = v29;
            v4 = v39;
            goto LABEL_41;
          }
        }
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**(_QWORD **)((char *)pv + v8) + 48LL))(
                           *(_QWORD *)((char *)pv + v8),
                           &v25);
        if ( SessionManager < 0 )
        {
LABEL_38:
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)((char *)pv + v8) + 16LL))(*(_QWORD *)((char *)pv + v8));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v6 = v40;
          goto LABEL_39;
        }
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
        v33 = -1LL;
        v34 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)((char *)pv + v8) + 32LL))(
                           *(_QWORD *)((char *)pv + v8),
                           &v32);
        if ( SessionManager < 0
          || (SessionManager = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)((char *)pv + v8) + 56LL))(
                                 *(_QWORD *)((char *)pv + v8),
                                 v35),
              SessionManager < 0) )
        {
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
          goto LABEL_38;
        }
        v23 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, struct IPlayToDeviceConnectionPriv **))(**(_QWORD **)((char *)pv + v8)
                                                                                                  + 80LL))(
                           *(_QWORD *)((char *)pv + v8),
                           &v23);
        if ( SessionManager < 0 || !v23 )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
          goto LABEL_37;
        }
        v28 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)((char *)pv + v8) + 88LL))(
                           *(_QWORD *)((char *)pv + v8),
                           &v28);
        if ( SessionManager < 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
          goto LABEL_36;
        }
        CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
        v9 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v23 + 32LL))(
               v23,
               &v38);
        SessionManager = v9;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_ddSSqd(*((_QWORD *)WPP_GLOBAL_Control + 12), v38, (__int64)v25, v32, v35[0], v9);
        }
        if ( SessionManager < 0 )
        {
LABEL_34:
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          goto LABEL_35;
        }
        if ( *(const wchar_t **)v35 == this[11] )
        {
          SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                             (CPlayToCharmSession *)(this - 4),
                             v23,
                             (enum PlayToDeviceConnectionStatePriv *)&v38);
          if ( SessionManager < 0 )
            goto LABEL_27;
          SessionManager = CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)(this - 4), v23, 1);
          if ( SessionManager < 0 )
            goto LABEL_27;
          if ( v38 <= 1 )
            SessionManager = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               &v29,
                               (__int64)v25,
                               0xFFFFFFFFFFFFFFFFuLL,
                               v10);
          if ( SessionManager < 0 )
            goto LABEL_27;
          v36 = 0LL;
          if ( (int)CPlayToCharmSession::_FindTile((CPlayToCharmSession *)(this - 4), v25, &v36) >= 0 )
            goto LABEL_27;
          v12 = CPlayToCharmSession::_AddTile((CPlayToCharmSession *)(this - 4), v25, v11);
          SessionManager = v12;
          v13 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
            {
LABEL_28:
              if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 108) & 1) != 0 && *((_BYTE *)v13 + 105) >= 4u )
                WPP_SF_S((__int64)v13[12], 0xEu, (__int64)&WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids, this[14]);
              goto LABEL_32;
            }
            LODWORD(v22) = v12;
            LODWORD(v21) = v38;
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
              v25,
              v21,
              v22);
LABEL_27:
            v13 = (PVOID *)WPP_GLOBAL_Control;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( SessionManager >= 0 )
          SessionManager = CPlayToCharmSession::_UpdateState(this - 4, v25, v32, v38, 0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(pv);
      if ( SessionManager >= 0 )
      {
        if ( !v3 )
        {
          v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v29,
                  5uLL);
          v3 = v29;
          SessionManager = v14;
          if ( v14 >= 0 )
          {
            v15 = 6LL;
            v16 = v29;
            do
            {
              v17 = v15 - 1;
              if ( v15 == 1 )
                break;
              v18 = *(unsigned __int16 *)((char *)v16 + L"Local" - (const char *)v3);
              if ( !v18 )
                break;
              *v16 = v18;
              --v15;
              ++v16;
            }
            while ( v17 );
            v30 = 5LL;
            v19 = v16 - 1;
            if ( v15 )
              v19 = v16;
            *v19 = 0;
          }
        }
        if ( SessionManager >= 0 && v3 )
        {
          v29 = 0LL;
          v31 = 0LL;
          v30 = 0LL;
          *v4 = v3;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  return (unsigned int)SessionManager;
}
