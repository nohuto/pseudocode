/*
 * XREFs of ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x180037838
 * Callers:
 *     ShellExecuteExW @ 0x180037290 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800330EC (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x180037ACC (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180039690 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180113364 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::StartActivity(
        ShellExecuteProvider::ShellExecuteExW *this,
        const struct _SHELLEXECUTEINFOW *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  const struct _TlgProvider_t *v7; // rsi
  DWORD CurrentThreadId; // eax
  const WCHAR *lpVerb; // rdx
  HINSTANCE hInstApp; // rax
  int *v11; // r10
  int v12; // eax
  void *lpIDList; // rcx
  const WCHAR *lpClass; // rdx
  _BYTE *v15; // r10
  HKEY hkeyClass; // rax
  bool v17; // zf
  DWORD dwHotKey; // eax
  HANDLE hIcon; // rax
  const GUID *v20; // rax
  DWORD v21; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  HWND hwnd; // [rsp+40h] [rbp-C0h] BYREF
  HINSTANCE v24; // [rsp+48h] [rbp-B8h] BYREF
  void *v25; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v26; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v27; // [rsp+60h] [rbp-A0h] BYREF
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  void *v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  DWORD *v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h]
  int v34; // [rsp+ACh] [rbp-54h]
  ULONG *p_fMask; // [rsp+B0h] [rbp-50h]
  int v36; // [rsp+B8h] [rbp-48h]
  int v37; // [rsp+BCh] [rbp-44h]
  HWND *p_hwnd; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+CCh] [rbp-34h]
  char v41[16]; // [rsp+D0h] [rbp-30h] BYREF
  char v42[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v43[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v44[16]; // [rsp+100h] [rbp+0h] BYREF
  int *p_nShow; // [rsp+110h] [rbp+10h]
  int v46; // [rsp+118h] [rbp+18h]
  int v47; // [rsp+11Ch] [rbp+1Ch]
  HINSTANCE *v48; // [rsp+120h] [rbp+20h]
  int v49; // [rsp+128h] [rbp+28h]
  int v50; // [rsp+12Ch] [rbp+2Ch]
  void **v51; // [rsp+130h] [rbp+30h]
  int v52; // [rsp+138h] [rbp+38h]
  int v53; // [rsp+13Ch] [rbp+3Ch]
  char v54[16]; // [rsp+140h] [rbp+40h] BYREF
  HKEY *v55; // [rsp+150h] [rbp+50h]
  int v56; // [rsp+158h] [rbp+58h]
  int v57; // [rsp+15Ch] [rbp+5Ch]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  int v59; // [rsp+168h] [rbp+68h]
  int v60; // [rsp+16Ch] [rbp+6Ch]
  HANDLE *v61; // [rsp+170h] [rbp+70h]
  int v62; // [rsp+178h] [rbp+78h]
  int v63; // [rsp+17Ch] [rbp+7Ch]

  wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v5,
                       lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8) <= 4u )
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
  }
  else
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v7 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                                           v6,
                                           lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v7 > 4u )
  {
    v31 = 0;
    v29 = &`ShellExecuteProvider::ShellExecuteNormal::StopActivity'::`28'::_TlgActivityPrivacyTag;
    v30 = 8;
    CurrentThreadId = GetCurrentThreadId();
    lpVerb = a2->lpVerb;
    v34 = 0;
    v37 = 0;
    v40 = 0;
    v21 = CurrentThreadId;
    v32 = &v21;
    hwnd = a2->hwnd;
    p_hwnd = &hwnd;
    v33 = 4;
    p_fMask = &a2->fMask;
    v36 = 4;
    v39 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, lpVerb);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, a2->lpFile);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, a2->lpParameters);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, a2->lpDirectory);
    hInstApp = a2->hInstApp;
    v47 = 0;
    v50 = 0;
    v24 = hInstApp;
    v48 = &v24;
    v12 = *v11;
    p_nShow = &a2->nShow;
    v46 = 4;
    v49 = 8;
    if ( (v12 & 0xC) != 0 )
      lpIDList = a2->lpIDList;
    else
      lpIDList = 0LL;
    v53 = 0;
    v25 = lpIDList;
    v51 = &v25;
    v52 = 8;
    if ( (v12 & 1) == 0 || (v12 & 3) == 3 )
      lpClass = 0LL;
    else
      lpClass = a2->lpClass;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, lpClass);
    if ( (*v15 & 3) == 3 )
      hkeyClass = a2->hkeyClass;
    else
      hkeyClass = 0LL;
    v57 = 0;
    v17 = (*v15 & 0x20) == 0;
    v26 = hkeyClass;
    v55 = &v26;
    v56 = 8;
    if ( v17 )
      dwHotKey = 0;
    else
      dwHotKey = a2->dwHotKey;
    v60 = 0;
    v17 = (*(_DWORD *)v15 & 0x200000) == 0;
    LODWORD(SRWLock) = dwHotKey;
    p_SRWLock = &SRWLock;
    v59 = 4;
    if ( v17 )
      hIcon = 0LL;
    else
      hIcon = a2->hIcon;
    v63 = 0;
    v27 = hIcon;
    v61 = &v27;
    v62 = 8;
    v20 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v7, &unk_1805E9AB0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v20, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
