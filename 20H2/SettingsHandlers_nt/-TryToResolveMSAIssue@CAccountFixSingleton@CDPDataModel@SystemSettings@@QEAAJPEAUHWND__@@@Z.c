/*
 * XREFs of ?TryToResolveMSAIssue@CAccountFixSingleton@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x18009672C
 * Callers:
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180096680 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067668 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x180096B28 (-RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::CDPDataModel::CAccountFixSingleton::TryToResolveMSAIssue(
        SystemSettings::CDPDataModel::CAccountFixSingleton *this,
        HWND a2)
{
  const unsigned __int16 **v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int128 v10; // [rsp+28h] [rbp-69h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-59h]
  __int64 v12; // [rsp+40h] [rbp-51h]
  __int64 v13; // [rsp+48h] [rbp-49h]
  LPVOID v14; // [rsp+50h] [rbp-41h]
  __int64 v15; // [rsp+58h] [rbp-39h]
  __int64 v16; // [rsp+60h] [rbp-31h]
  LPVOID v17; // [rsp+68h] [rbp-29h]
  __int64 v18; // [rsp+70h] [rbp-21h]
  __int64 v19; // [rsp+78h] [rbp-19h]
  LPVOID v20; // [rsp+80h] [rbp-11h] BYREF
  __int64 v21; // [rsp+88h] [rbp-9h]
  __int64 v22; // [rsp+90h] [rbp-1h]
  LPVOID v23; // [rsp+98h] [rbp+7h]
  __int64 v24; // [rsp+A0h] [rbp+Fh]
  __int64 v25; // [rsp+A8h] [rbp+17h]
  LPVOID pv; // [rsp+B8h] [rbp+27h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+2Fh]
  __int64 v28; // [rsp+C8h] [rbp+37h]
  __int64 v29; // [rsp+D0h] [rbp+3Fh]

  v29 = -2LL;
  v3 = (const unsigned __int16 **)off_18028D6F8;
  while ( 1 )
  {
    pv = 0LL;
    v27 = 0LL;
    v28 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)&v20,
      *v3,
      0xFFFFFFFFFFFFFFFFuLL);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v27 = -1LL;
    v28 = -1LL;
    v4 = SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
           (SystemSettings::CDPDataModel::MsaIdentityProvider *)&v10,
           a2,
           (unsigned __int16 **)&pv);
    if ( v4 == -2147023673 )
      break;
    if ( v23 )
    {
      CoTaskMemFree(v23);
      v23 = 0LL;
    }
    v24 = 0LL;
    v25 = 0LL;
    if ( v20 )
    {
      CoTaskMemFree(v20);
      v20 = 0LL;
    }
    v21 = 0LL;
    v22 = 0LL;
    if ( v17 )
    {
      CoTaskMemFree(v17);
      v17 = 0LL;
    }
    v18 = 0LL;
    v19 = 0LL;
    if ( v14 )
    {
      CoTaskMemFree(v14);
      v14 = 0LL;
    }
    v15 = 0LL;
    v16 = 0LL;
    if ( v11 )
    {
      CoTaskMemFree(v11);
      v11 = 0LL;
    }
    v12 = 0LL;
    v13 = 0LL;
    v5 = *((_QWORD *)&v10 + 1);
    if ( *((_QWORD *)&v10 + 1) )
    {
      *((_QWORD *)&v10 + 1) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v6 = v10;
    if ( (_QWORD)v10 )
    {
      *(_QWORD *)&v10 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( ++v3 == (const unsigned __int16 **)off_18028D710 )
      return v4;
  }
  if ( v23 )
  {
    CoTaskMemFree(v23);
    v23 = 0LL;
  }
  v24 = 0LL;
  v25 = 0LL;
  if ( v20 )
  {
    CoTaskMemFree(v20);
    v20 = 0LL;
  }
  v21 = 0LL;
  v22 = 0LL;
  if ( v17 )
  {
    CoTaskMemFree(v17);
    v17 = 0LL;
  }
  v18 = 0LL;
  v19 = 0LL;
  if ( v14 )
  {
    CoTaskMemFree(v14);
    v14 = 0LL;
  }
  v15 = 0LL;
  v16 = 0LL;
  if ( v11 )
  {
    CoTaskMemFree(v11);
    v11 = 0LL;
  }
  v12 = 0LL;
  v13 = 0LL;
  v7 = *((_QWORD *)&v10 + 1);
  if ( *((_QWORD *)&v10 + 1) )
  {
    *((_QWORD *)&v10 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = v10;
  if ( (_QWORD)v10 )
  {
    *(_QWORD *)&v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
