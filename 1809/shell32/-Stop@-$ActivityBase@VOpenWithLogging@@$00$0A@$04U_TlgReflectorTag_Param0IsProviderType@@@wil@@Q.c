/*
 * XREFs of ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ABDFC
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800386F0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180061BA0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800A2990 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x18037734C (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@00@Z @ 0x1803BCE30 (-IsProgIdFeaturedAppUpgrade@@YA_NPEBGAEAV-$CCoSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@I.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803BD0F0 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046BA4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180062068 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800ABEF4 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180198DDC (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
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
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK v15; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v16[144]; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+D8h] [rbp-30h] BYREF
  PSRWLOCK *v18; // [rsp+F8h] [rbp-10h]
  int v19; // [rsp+100h] [rbp-8h]
  int v20; // [rsp+104h] [rbp-4h]
  PSRWLOCK *v21; // [rsp+108h] [rbp+0h]
  int v22; // [rsp+110h] [rbp+8h]
  int v23; // [rsp+114h] [rbp+Ch]

  LODWORD(SRWLock) = 0;
  Ptr = (RTL_SRWLOCK *)a1[38].Ptr;
  v4 = a1;
  if ( Ptr )
  {
    Ptr += 31;
    AcquireSRWLockExclusive(Ptr);
    p_SRWLock = &v15;
    v15 = Ptr;
    v6 = 1;
  }
  else
  {
    SRWLock = 0LL;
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
    memset_0(v16, 0, sizeof(v16));
    wil::details::WilFailFast((wil::details *)v16, v11);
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
      v18 = &v15;
      v19 = 4;
      LODWORD(v15) = a2;
      CurrentThreadId = GetCurrentThreadId();
      v23 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      v21 = &SRWLock;
      v22 = 4;
      TlgWrite(v12, &unk_1805E5A0F, (LPCGUID)((char *)v4[6].Ptr + 8), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
      v4,
      (unsigned int)v9);
  }
  if ( LODWORD(v4[4].Ptr) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v4[1]);
}
