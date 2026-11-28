/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18037A700
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009901C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x18015E36C (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x18028BDF4 (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18037B894 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18037C0C8 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18037C948 (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18037CA18 (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18037CBCC (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18037CFB0 (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x18037DA8C (WPP_SF_ddSSqd.c)
 */

__int64 __fastcall CPlayToCharmSession::Refresh(const wchar_t **this, unsigned __int16 **a2)
{
  unsigned __int16 *v3; // rdi
  unsigned __int16 **v4; // r12
  int SessionManager; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // r14d
  int v8; // eax
  const unsigned __int16 *v9; // r8
  int v10; // eax
  PVOID *v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-A9h]
  __int64 v15; // [rsp+28h] [rbp-A1h]
  struct IPlayToDeviceConnectionPriv *v16; // [rsp+50h] [rbp-79h] BYREF
  struct INowPlayingSessionManager *v17; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v18; // [rsp+60h] [rbp-69h] BYREF
  __int64 v19; // [rsp+68h] [rbp-61h]
  __int64 v20; // [rsp+70h] [rbp-59h]
  __int64 v21; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int16 *v22; // [rsp+80h] [rbp-49h] BYREF
  __int64 v23; // [rsp+88h] [rbp-41h]
  __int64 v24; // [rsp+90h] [rbp-39h]
  __int64 v25; // [rsp+98h] [rbp-31h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-29h]
  __int64 v27; // [rsp+A8h] [rbp-21h]
  char v28[8]; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD Parameter[12]; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v31; // [rsp+130h] [rbp+67h] BYREF
  unsigned __int16 **v32; // [rsp+138h] [rbp+6Fh]
  unsigned int v33; // [rsp+140h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+148h] [rbp+7Fh] BYREF

  v32 = a2;
  *a2 = 0LL;
  v3 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v4 = a2;
  v24 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)(this - 4), &v17);
  if ( SessionManager >= 0 )
  {
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, unsigned int *, LPVOID *))(*(_QWORD *)v17 + 56LL))(
                       v17,
                       &v33,
                       &pv);
    if ( SessionManager >= 0 )
    {
      v6 = v33;
      v7 = 0;
      if ( v33 )
      {
        while ( !*((_QWORD *)pv + v7) )
        {
LABEL_39:
          if ( ++v7 >= v6 )
          {
            v3 = v22;
            v4 = v32;
            goto LABEL_41;
          }
        }
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)pv + v7) + 48LL))(
                           *((_QWORD *)pv + v7),
                           &v18);
        if ( SessionManager < 0 )
        {
LABEL_38:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v7) + 16LL))(*((_QWORD *)pv + v7));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          v6 = v33;
          goto LABEL_39;
        }
        v25 = 0LL;
        v26 = 0LL;
        v27 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v7) + 32LL))(
                           *((_QWORD *)pv + v7),
                           &v25);
        if ( SessionManager < 0
          || (SessionManager = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)pv + v7) + 56LL))(
                                 *((_QWORD *)pv + v7),
                                 v28),
              SessionManager < 0) )
        {
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          goto LABEL_38;
        }
        v16 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, struct IPlayToDeviceConnectionPriv **))(**((_QWORD **)pv + v7)
                                                                                                  + 80LL))(
                           *((_QWORD *)pv + v7),
                           &v16);
        if ( SessionManager < 0 || !v16 )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          goto LABEL_37;
        }
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v7) + 88LL))(
                           *((_QWORD *)pv + v7),
                           &v21);
        if ( SessionManager < 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          goto LABEL_36;
        }
        CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
        v8 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v16 + 32LL))(
               v16,
               &v31);
        SessionManager = v8;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_ddSSqd(*((_QWORD *)WPP_GLOBAL_Control + 12), v31, (__int64)v18, v25, v28[0], v8);
        }
        if ( SessionManager < 0 )
        {
LABEL_34:
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          goto LABEL_35;
        }
        if ( *(const wchar_t **)v28 == this[11] )
        {
          SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                             (CPlayToCharmSession *)(this - 4),
                             v16,
                             (enum PlayToDeviceConnectionStatePriv *)&v31);
          if ( SessionManager < 0 )
            goto LABEL_27;
          SessionManager = CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)(this - 4), v16, 1);
          if ( SessionManager < 0 )
            goto LABEL_27;
          if ( v31 <= 1 )
            SessionManager = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)&v22,
                               v18,
                               0xFFFFFFFFFFFFFFFFuLL);
          if ( SessionManager < 0 )
            goto LABEL_27;
          v29 = 0LL;
          if ( (int)CPlayToCharmSession::_FindTile((CPlayToCharmSession *)(this - 4), v18, &v29) >= 0 )
            goto LABEL_27;
          v10 = CPlayToCharmSession::_AddTile((CPlayToCharmSession *)(this - 4), v18, v9);
          SessionManager = v10;
          v11 = (PVOID *)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
          {
            if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
            {
LABEL_28:
              if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 108) & 1) != 0 && *((_BYTE *)v11 + 105) >= 4u )
                WPP_SF_S((__int64)v11[12], 0xEu, (__int64)&WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids, this[14]);
              goto LABEL_32;
            }
            LODWORD(v15) = v10;
            LODWORD(v14) = v31;
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
              v18,
              v14,
              v15);
LABEL_27:
            v11 = (PVOID *)WPP_GLOBAL_Control;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( SessionManager >= 0 )
          SessionManager = CPlayToCharmSession::_UpdateState(this - 4, v18, v25, v31, 0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(pv);
      if ( SessionManager >= 0 )
      {
        if ( !v3 )
        {
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v22,
                  L"Local",
                  0xFFFFFFFFFFFFFFFFuLL);
          v3 = v22;
          SessionManager = v12;
        }
        if ( SessionManager >= 0 && v3 )
        {
          v22 = 0LL;
          v24 = 0LL;
          v23 = 0LL;
          *v4 = v3;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)SessionManager;
}
