/*
 * XREFs of ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x180045D3C
 * Callers:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800298E8 (-LockExclusive@-$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x18004624C (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046880 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006B6E8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180119E3C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteExW::StartActivity(
        ShellExecuteProvider::ShellExecuteExW *this,
        const struct _SHELLEXECUTEINFOW *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rsi
  DWORD CurrentThreadId; // eax
  const WCHAR *lpVerb; // rdx
  int v10; // r11d
  HINSTANCE hInstApp; // rax
  int *v12; // r10
  int v13; // eax
  void *lpIDList; // rcx
  const WCHAR *lpClass; // rdx
  _BYTE *v16; // r10
  int v17; // r11d
  HKEY hkeyClass; // rax
  bool v19; // zf
  DWORD dwHotKey; // eax
  HANDLE hIcon; // rax
  const GUID *v22; // rax
  __int64 v23; // r8
  __int64 v24; // r11
  REGHANDLE v25; // rcx
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v27; // [rsp+34h] [rbp-CCh] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  HWND hwnd; // [rsp+40h] [rbp-C0h] BYREF
  HINSTANCE v30; // [rsp+48h] [rbp-B8h] BYREF
  void *v31; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v32; // [rsp+58h] [rbp-A8h] BYREF
  HANDLE v33; // [rsp+60h] [rbp-A0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *UserData; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  void *v38; // [rsp+90h] [rbp-70h]
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  DWORD *v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+ACh] [rbp-54h]
  ULONG *p_fMask; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B8h] [rbp-48h]
  int v46; // [rsp+BCh] [rbp-44h]
  HWND *p_hwnd; // [rsp+C0h] [rbp-40h]
  int v48; // [rsp+C8h] [rbp-38h]
  int v49; // [rsp+CCh] [rbp-34h]
  char v50[16]; // [rsp+D0h] [rbp-30h] BYREF
  char v51[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v52[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v53[16]; // [rsp+100h] [rbp+0h] BYREF
  int *p_nShow; // [rsp+110h] [rbp+10h]
  int v55; // [rsp+118h] [rbp+18h]
  int v56; // [rsp+11Ch] [rbp+1Ch]
  HINSTANCE *v57; // [rsp+120h] [rbp+20h]
  int v58; // [rsp+128h] [rbp+28h]
  int v59; // [rsp+12Ch] [rbp+2Ch]
  void **v60; // [rsp+130h] [rbp+30h]
  int v61; // [rsp+138h] [rbp+38h]
  int v62; // [rsp+13Ch] [rbp+3Ch]
  char v63[16]; // [rsp+140h] [rbp+40h] BYREF
  HKEY *v64; // [rsp+150h] [rbp+50h]
  int v65; // [rsp+158h] [rbp+58h]
  int v66; // [rsp+15Ch] [rbp+5Ch]
  DWORD *v67; // [rsp+160h] [rbp+60h]
  int v68; // [rsp+168h] [rbp+68h]
  int v69; // [rsp+16Ch] [rbp+6Ch]
  HANDLE *v70; // [rsp+170h] [rbp+70h]
  int v71; // [rsp+178h] [rbp+78h]
  int v72; // [rsp+17Ch] [rbp+7Ch]

  wil::ActivityBase<ShellExecuteProvider,0,0,4,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(wil::details::static_lazy<ShellExecuteProvider>::get(
                       v5,
                       lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                   + 8) <= 4u )
    *(_QWORD *)(v4 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  v7 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                     v6,
                     lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                 + 8);
  if ( *(_DWORD *)v7 > 4u )
  {
    CurrentThreadId = GetCurrentThreadId();
    lpVerb = a2->lpVerb;
    v43 = 0;
    v46 = 0;
    v49 = 0;
    v26 = CurrentThreadId;
    v41 = &v26;
    hwnd = a2->hwnd;
    p_hwnd = &hwnd;
    v42 = 4;
    p_fMask = &a2->fMask;
    v45 = 4;
    v48 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, lpVerb);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, a2->lpFile);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, a2->lpParameters);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, a2->lpDirectory);
    hInstApp = a2->hInstApp;
    v56 = 0;
    v59 = 0;
    v30 = hInstApp;
    v57 = &v30;
    v13 = *v12;
    p_nShow = &a2->nShow;
    v55 = 4;
    v58 = v10;
    if ( (v13 & 0xC) != 0 )
      lpIDList = a2->lpIDList;
    else
      lpIDList = 0LL;
    v62 = 0;
    v31 = lpIDList;
    v60 = &v31;
    v61 = v10;
    if ( (v13 & 1) == 0 || (v13 & 3) == 3 )
      lpClass = 0LL;
    else
      lpClass = a2->lpClass;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, lpClass);
    if ( (*v16 & 3) == 3 )
      hkeyClass = a2->hkeyClass;
    else
      hkeyClass = 0LL;
    v66 = 0;
    v19 = (*v16 & 0x20) == 0;
    v32 = hkeyClass;
    v64 = &v32;
    v65 = v17;
    if ( v19 )
      dwHotKey = 0;
    else
      dwHotKey = a2->dwHotKey;
    v69 = 0;
    v19 = (*(_DWORD *)v16 & 0x200000) == 0;
    v27 = dwHotKey;
    v67 = &v27;
    v68 = 4;
    if ( v19 )
      hIcon = 0LL;
    else
      hIcon = a2->hIcon;
    v72 = 0;
    v33 = hIcon;
    v70 = &v33;
    v71 = v17;
    v22 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v23 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v7 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805E736D - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 260;
    v25 = *(_QWORD *)(v7 + 32);
    v36 = *UserData;
    v38 = &unk_1805E7378;
    v37 = 2;
    v39 = 177;
    v40 = 1;
    EtwEventWriteTransfer(v25, &EventDescriptor, (LPCGUID)(v24 + v23), v22, 0x10u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ShellExecuteProvider::ShellExecuteExW *)((char *)this + 8));
}
