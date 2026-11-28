/*
 * XREFs of ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x18039A460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18012AA6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x180178EE0 (WPP_SF_S.c)
 *     WPP_SF_Sdd @ 0x1802A7360 (WPP_SF_Sdd.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039B618 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z @ 0x18039BE58 (-_FindTile@CPlayToCharmSession@@AEAAJPEBGPEA_K@Z.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039C6CC (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 *     ?_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayToDeviceConnectionStatePriv@@@Z @ 0x18039C79C (-_RegisterConnectionEvents@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@PEAW4PlayT.c)
 *     ?_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z @ 0x18039C950 (-_SetConnection@CPlayToCharmSession@@AEAAJPEAUIPlayToDeviceConnectionPriv@@_N@Z.c)
 *     ?_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z @ 0x18039CD3C (-_UpdateState@CPlayToCharmSession@@AEAAJPEBG0W4PlayToCharmConnectionState@@J@Z.c)
 *     WPP_SF_ddSSqd @ 0x18039D784 (WPP_SF_ddSSqd.c)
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
  unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int16 v16; // r9
  unsigned __int16 *v17; // rax
  __int64 v19; // [rsp+20h] [rbp-A9h]
  __int64 v20; // [rsp+28h] [rbp-A1h]
  struct IPlayToDeviceConnectionPriv *v21; // [rsp+50h] [rbp-79h] BYREF
  struct INowPlayingSessionManager *v22; // [rsp+58h] [rbp-71h] BYREF
  unsigned __int16 *v23; // [rsp+60h] [rbp-69h] BYREF
  __int64 v24; // [rsp+68h] [rbp-61h]
  __int64 v25; // [rsp+70h] [rbp-59h]
  __int64 v26; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int16 *v27; // [rsp+80h] [rbp-49h] BYREF
  __int64 v28; // [rsp+88h] [rbp-41h]
  __int64 v29; // [rsp+90h] [rbp-39h]
  __int64 v30; // [rsp+98h] [rbp-31h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-29h]
  __int64 v32; // [rsp+A8h] [rbp-21h]
  char v33[8]; // [rsp+B0h] [rbp-19h] BYREF
  unsigned __int64 v34; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD Parameter[12]; // [rsp+C0h] [rbp-9h] BYREF
  unsigned int v36; // [rsp+130h] [rbp+67h] BYREF
  unsigned __int16 **v37; // [rsp+138h] [rbp+6Fh]
  unsigned int v38; // [rsp+140h] [rbp+77h] BYREF
  LPVOID pv; // [rsp+148h] [rbp+7Fh] BYREF

  v37 = a2;
  *a2 = 0LL;
  v3 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v4 = a2;
  v29 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  SessionManager = CPlayToCharmSession::_GetSessionManager((CPlayToCharmSession *)(this - 4), &v22);
  if ( SessionManager >= 0 )
  {
    SessionManager = (*(__int64 (__fastcall **)(struct INowPlayingSessionManager *, unsigned int *, LPVOID *))(*(_QWORD *)v22 + 56LL))(
                       v22,
                       &v38,
                       &pv);
    if ( SessionManager >= 0 )
    {
      v6 = v38;
      v7 = 0;
      if ( v38 )
      {
        while ( !*((_QWORD *)pv + v7) )
        {
LABEL_39:
          if ( ++v7 >= v6 )
          {
            v3 = v27;
            v4 = v37;
            goto LABEL_41;
          }
        }
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**((_QWORD **)pv + v7) + 48LL))(
                           *((_QWORD *)pv + v7),
                           &v23);
        if ( SessionManager < 0 )
        {
LABEL_38:
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)pv + v7) + 16LL))(*((_QWORD *)pv + v7));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
          v6 = v38;
          goto LABEL_39;
        }
        v30 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        v31 = -1LL;
        v32 = -1LL;
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v7) + 32LL))(
                           *((_QWORD *)pv + v7),
                           &v30);
        if ( SessionManager < 0
          || (SessionManager = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)pv + v7) + 56LL))(
                                 *((_QWORD *)pv + v7),
                                 v33),
              SessionManager < 0) )
        {
LABEL_37:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
          goto LABEL_38;
        }
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, struct IPlayToDeviceConnectionPriv **))(**((_QWORD **)pv + v7)
                                                                                                  + 80LL))(
                           *((_QWORD *)pv + v7),
                           &v21);
        if ( SessionManager < 0 || !v21 )
        {
LABEL_36:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          goto LABEL_37;
        }
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        SessionManager = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)pv + v7) + 88LL))(
                           *((_QWORD *)pv + v7),
                           &v26);
        if ( SessionManager < 0 )
        {
LABEL_35:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
          goto LABEL_36;
        }
        CRPCTimeout::CRPCTimeout(Parameter, 0x157Cu);
        v8 = (*(__int64 (__fastcall **)(struct IPlayToDeviceConnectionPriv *, unsigned int *))(*(_QWORD *)v21 + 32LL))(
               v21,
               &v36);
        SessionManager = v8;
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_ddSSqd(*((_QWORD *)WPP_GLOBAL_Control + 12), v36, (__int64)v23, v30, v33[0], v8);
        }
        if ( SessionManager < 0 )
        {
LABEL_34:
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          goto LABEL_35;
        }
        if ( *(const wchar_t **)v33 == this[11] )
        {
          SessionManager = CPlayToCharmSession::_RegisterConnectionEvents(
                             (CPlayToCharmSession *)(this - 4),
                             v21,
                             (enum PlayToDeviceConnectionStatePriv *)&v36);
          if ( SessionManager < 0 )
            goto LABEL_27;
          SessionManager = CPlayToCharmSession::_SetConnection((CPlayToCharmSession *)(this - 4), v21, 1);
          if ( SessionManager < 0 )
            goto LABEL_27;
          if ( v36 <= 1 )
            SessionManager = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               (__int64)&v27,
                               (__int64)v23,
                               0xFFFFFFFFFFFFFFFFuLL);
          if ( SessionManager < 0 )
            goto LABEL_27;
          v34 = 0LL;
          if ( (int)CPlayToCharmSession::_FindTile((CPlayToCharmSession *)(this - 4), v23, &v34) >= 0 )
            goto LABEL_27;
          v10 = CPlayToCharmSession::_AddTile((CPlayToCharmSession *)(this - 4), v23, v9);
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
            LODWORD(v20) = v10;
            LODWORD(v19) = v36;
            WPP_SF_Sdd(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
              v23,
              v19,
              v20);
LABEL_27:
            v11 = (PVOID *)WPP_GLOBAL_Control;
            goto LABEL_28;
          }
        }
LABEL_32:
        if ( SessionManager >= 0 )
          SessionManager = CPlayToCharmSession::_UpdateState(this - 4, v23, v30, v36, 0);
        goto LABEL_34;
      }
LABEL_41:
      CoTaskMemFree(pv);
      if ( SessionManager >= 0 )
      {
        if ( !v3 )
        {
          v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)&v27,
                  5uLL);
          v3 = v27;
          SessionManager = v12;
          if ( v12 >= 0 )
          {
            v13 = v27;
            v14 = 6LL;
            do
            {
              v15 = v14 - 1;
              if ( v14 == 1 )
                break;
              v16 = *(unsigned __int16 *)((char *)v13 + L"Local" - (const char *)v3);
              if ( !v16 )
                break;
              *v13 = v16;
              --v14;
              ++v13;
            }
            while ( v15 );
            v28 = 5LL;
            v17 = v13 - 1;
            if ( v14 )
              v17 = v13;
            *v17 = 0;
          }
        }
        if ( SessionManager >= 0 && v3 )
        {
          v27 = 0LL;
          v29 = 0LL;
          v28 = 0LL;
          *v4 = v3;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return (unsigned int)SessionManager;
}
