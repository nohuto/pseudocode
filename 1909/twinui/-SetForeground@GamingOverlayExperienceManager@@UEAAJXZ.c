/*
 * XREFs of ?SetForeground@GamingOverlayExperienceManager@@UEAAJXZ @ 0x180254B10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004B8E8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1.c)
 *     ??1?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800A4C40 (--1-$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$?8UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@01@$$T@Z @ 0x18020B6A0 (--$-8UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@U.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::SetForeground(GamingOverlayExperienceManager *this)
{
  int v2; // eax
  __int64 v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  HWND hWnd; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+50h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 24LL))(*((_QWORD *)this + 11));
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D0,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v3 = *((_QWORD *)this + 9);
  v18 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  if ( v3 )
  {
    if ( Microsoft::WRL::operator==<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>((_QWORD *)this + 14) )
    {
      v4 = -2147467261;
      v5 = 981LL;
      v6 = 2147500035LL;
      goto LABEL_12;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 48LL))(v7, 10LL);
    v4 = v8;
    if ( v8 < 0 )
    {
      v5 = 985LL;
LABEL_11:
      v6 = (unsigned int)v8;
      goto LABEL_12;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 9) + 104LL))(
           *((_QWORD *)this + 9),
           *((_QWORD *)this + 14));
    v4 = v8;
    if ( v8 < 0 )
    {
      v5 = 986LL;
      goto LABEL_11;
    }
    v16 = 0LL;
    v9 = *((_QWORD *)this + 9);
    *((_BYTE *)this + 1024) = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v16);
    v4 = v10;
    if ( v10 >= 0 )
    {
      hWnd = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 24LL))(v16, &hWnd);
      v4 = v13;
      if ( v13 >= 0 )
      {
        if ( hWnd && SetForegroundWindow(hWnd) )
        {
          v4 = 0;
LABEL_22:
          Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(&v16);
          goto LABEL_23;
        }
        v4 = -2147467259;
        v12 = 1001LL;
        v11 = 2147500037LL;
      }
      else
      {
        v11 = (unsigned int)v13;
        v12 = 993LL;
      }
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 990LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v11);
    goto LABEL_22;
  }
  v4 = -2147467261;
  v5 = 980LL;
  v6 = 2147500035LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)v6);
LABEL_23:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
  return v4;
}
