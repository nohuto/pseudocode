/*
 * XREFs of ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18008D198
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180030350 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180032B20 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180052200 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x18037CC0C (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803BB498 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BB760 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180032FE8 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18008D288 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18019A83C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        PSRWLOCK a1,
        int a2)
{
  RTL_SRWLOCK *Ptr; // rsi
  PSRWLOCK v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  _DWORD *v7; // rax
  int v8; // r14d
  int v9; // edi
  int v10; // r14d
  const struct wil::FailureInfo *v11; // rdx
  const struct _TlgProvider_t *v12; // rdi
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-79h] BYREF
  PSRWLOCK v15; // [rsp+40h] [rbp-71h] BYREF
  __int64 v16; // [rsp+48h] [rbp-69h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v18; // [rsp+78h] [rbp-39h]
  int v19; // [rsp+80h] [rbp-31h]
  int v20; // [rsp+84h] [rbp-2Dh]
  PSRWLOCK *v21; // [rsp+88h] [rbp-29h]
  int v22; // [rsp+90h] [rbp-21h]
  int v23; // [rsp+94h] [rbp-1Dh]
  PSRWLOCK *v24; // [rsp+98h] [rbp-19h]
  int v25; // [rsp+A0h] [rbp-11h]
  int v26; // [rsp+A4h] [rbp-Dh]

  LODWORD(SRWLock) = 0;
  Ptr = (RTL_SRWLOCK *)a1[38].Ptr;
  v4 = a1;
  if ( Ptr )
  {
    Ptr += 31;
    AcquireSRWLockExclusive(Ptr);
    p_SRWLock = &v15;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v6 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v6 & 2) != 0 )
  {
    a1 = SRWLock;
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 )
  {
    a1 = v15;
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
  }
  v7 = v4[6].Ptr;
  v8 = v7[18];
  if ( v8 < 1 )
  {
    memset_0(pData, 0, 0x90uLL);
    wil::details::WilFailFast((wil::details *)pData, v11);
  }
  v9 = v7[19];
  if ( v9 >= 0 )
  {
    v7[19] = a2;
    v9 = a2;
  }
  v10 = v8 - 1;
  v7[18] = v10;
  if ( Ptr )
    ReleaseSRWLockExclusive(Ptr);
  if ( v10 )
  {
    v12 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<OpenWithLogging>::get(
                                                       (__int64)a1,
                                                       lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                                         + 1);
    if ( *(_DWORD *)v12 > 5u )
    {
      v20 = 0;
      v23 = 0;
      v18 = &v16;
      v21 = &v15;
      v16 = 0x1000000LL;
      v19 = 8;
      LODWORD(v15) = a2;
      v22 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v26 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      v24 = &SRWLock;
      v25 = 4;
      TlgWrite(v12, &unk_1805E7B41, (LPCGUID)((char *)v4[6].Ptr + 8), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    wil::ActivityBase<OpenWithLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      v4,
      (unsigned int)v9);
  }
  if ( LODWORD(v4[4].Ptr) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v4[1]);
}
