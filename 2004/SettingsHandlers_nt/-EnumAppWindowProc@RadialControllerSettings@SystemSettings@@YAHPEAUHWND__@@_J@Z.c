/*
 * XREFs of ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x1801BA240
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180033220 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18004CAEC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180053F78 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180068058 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?FindLastPathSegment@wil@@YAPEBGPEBG@Z @ 0x180162358 (-FindLastPathSegment@wil@@YAPEBGPEBG@Z.c)
 *     ?IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z @ 0x180162784 (-IsBlockedAumid@PenSettings@SystemSettings@@YA_NPEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18019AE7C (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@QEAAAEAURadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1801A35C8 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerAppListI.c)
 *     ??4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801AE0DC (--4RadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1802311E0 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::RadialControllerSettings::EnumAppWindowProc(CallerIdentity *a1, __int64 a2)
{
  HWND Window; // rbx
  LONG WindowLongW; // eax
  bool v6; // r8
  int v7; // esi
  unsigned __int16 **v8; // r8
  unsigned int ImmersiveAppIdFromWindow; // eax
  __int64 v10; // r8
  const unsigned __int16 *v11; // r9
  __int64 v12; // rdx
  wchar_t *v13; // rsi
  LPVOID v14; // r15
  HRESULT Instance; // eax
  DWORD LastError; // ebx
  int v17; // eax
  const char *v18; // r9
  char *v19; // r14
  unsigned __int64 v20; // rsi
  const WCHAR *v21; // rbx
  __int64 *v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r8
  const unsigned __int16 *v26; // rdx
  char *LastPathSegment; // rax
  unsigned __int64 v28; // r8
  const char *v29; // r9
  void **v30; // rax
  __int64 v31; // rax
  LPVOID pv; // [rsp+40h] [rbp-2F8h] BYREF
  LPVOID Src; // [rsp+48h] [rbp-2F0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-2E8h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp-2E0h] BYREF
  char *v37; // [rsp+60h] [rbp-2D8h]
  __int64 v38; // [rsp+68h] [rbp-2D0h]
  char *v39; // [rsp+70h] [rbp-2C8h]
  void *v40[4]; // [rsp+80h] [rbp-2B8h] BYREF
  void *v41[4]; // [rsp+A0h] [rbp-298h] BYREF
  void *v42[3]; // [rsp+C0h] [rbp-278h] BYREF
  unsigned __int64 v43; // [rsp+D8h] [rbp-260h]
  DWORD v44; // [rsp+E0h] [rbp-258h]
  char v45; // [rsp+E4h] [rbp-254h]
  wchar_t ClassName[264]; // [rsp+F0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v38 = -2LL;
  pv = 0LL;
  if ( !a2 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)0x8000FFFFLL);
  Window = GetWindow((HWND)a1, 4u);
  WindowLongW = GetWindowLongW((HWND)a1, -20);
  v6 = 0;
  v7 = WindowLongW & 0x40000;
  if ( (WindowLongW & 0x40000) == 0 )
    v6 = (WindowLongW & 0x8000080) != 0;
  if ( !v6
    && IsWindowVisible((HWND)a1)
    && (!GetClassNameW((HWND)a1, (LPWSTR)ClassName, 260) || _wcsicmp(ClassName, (const wchar_t *)L"Shell_TrayWnd"))
    && (v7 || !Window || !IsWindowVisible(Window))
    && !GhostWindowFromHungWindow(a1)
    && a2 )
  {
    pv = 0LL;
    ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(a1, (HWND)&pv, v8);
    v12 = 0x80000000LL;
    if ( (int)(ImmersiveAppIdFromWindow + 0x80000000) >= 0 && ImmersiveAppIdFromWindow != -2147023728 )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const char *)ImmersiveAppIdFromWindow);
    v13 = (wchar_t *)pv;
    if ( pv )
    {
LABEL_28:
      if ( !SystemSettings::PenSettings::IsBlockedAumid(v13, (const unsigned __int16 *)v12, v10, v11)
        && GetWindowThreadProcessId((HWND)a1, &dwProcessId) )
      {
        v19 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
        v37 = v19;
        v39 = v19;
        v20 = -1LL;
        if ( v19 == (char *)-1LL )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x7F,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
            v18);
        if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          v21 = (const WCHAR *)pv;
          Src = 0LL;
          v35 = 0LL;
          v22 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v35);
          if ( SHCreateItemInKnownFolder(
                 &FOLDERID_AppsFolder,
                 0x4100u,
                 v21,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)v22) >= 0 )
            (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v35 + 40LL))(v35, 0LL, &Src);
          v23 = v35;
          if ( v35 )
          {
            v35 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
          }
          v40[3] = (void *)7;
          v40[2] = 0LL;
          LOWORD(v40[0]) = 0;
          v41[3] = (void *)7;
          v41[2] = 0LL;
          LOWORD(v41[0]) = 0;
          v43 = 7LL;
          v42[2] = 0LL;
          LOWORD(v42[0]) = 0;
          v44 = 0;
          v45 = 0;
          try
          {
            v44 = dwProcessId;
            if ( *(_WORD *)pv )
            {
              v24 = -1LL;
              do
                ++v24;
              while ( *((_WORD *)pv + v24) );
            }
            else
            {
              v24 = 0LL;
            }
            std::wstring::assign(v40, (char *)pv, v24);
            memset_0(ClassName, 0, 0x208uLL);
            if ( K32GetModuleFileNameExW(v19, 0LL, (LPWSTR)ClassName, 0x103u) )
            {
              if ( ClassName[0] )
              {
                v25 = -1LL;
                do
                  ++v25;
                while ( ClassName[v25] );
              }
              else
              {
                v25 = 0LL;
              }
              std::wstring::assign(v41, (char *)ClassName, v25);
              LastPathSegment = (char *)wil::FindLastPathSegment((LPCWSTR)ClassName, v26);
              if ( *(_WORD *)LastPathSegment )
              {
                v28 = -1LL;
                do
                  ++v28;
                while ( *(_WORD *)&LastPathSegment[2 * v28] );
              }
              else
              {
                v28 = 0LL;
              }
              std::wstring::assign(v42, LastPathSegment, v28);
            }
            std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
              *(_QWORD **)(a2 + 8),
              &v35,
              v40);
            if ( v35 == **(_QWORD **)(a2 + 8) )
            {
              if ( Src )
              {
                if ( *(_WORD *)Src )
                {
                  do
                    ++v20;
                  while ( *((_WORD *)Src + v20) );
                }
                else
                {
                  v20 = 0LL;
                }
                std::wstring::assign(v42, (char *)Src, v20);
              }
              v30 = v42;
              if ( v43 >= 8 )
                v30 = (void **)v42[0];
              InputDial::InputDialTraceProvider::Info(
                "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
                "na",
                160,
                "EnumAppWindowProc: aumid=%ws, friendlyName=%ws",
                pv,
                v30);
              v31 = std::map<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>::operator[](
                      *(__int64 **)(a2 + 8),
                      (__int64)v40);
              SystemSettings::RadialControllerSettings::RadialControllerAppListInfo::operator=(v31, (__int64)v40);
            }
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0xA5,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
              v29);
            v19 = v37;
          }
          wil::cloud_store::validated_data_reference::~validated_data_reference(v40);
          if ( Src )
            CoTaskMemFree(Src);
        }
        if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v19);
      }
      goto LABEL_65;
    }
    v14 = *(LPVOID *)a2;
    if ( !*(_QWORD *)a2 )
    {
      Instance = CoCreateInstance(
                   &CLSID_StartMenuCacheAndAppResolver,
                   0LL,
                   (_DWORD)pv + 3,
                   &GUID_de25675a_72de_44b4_9373_05170450c140,
                   (LPVOID *)a2);
      if ( Instance < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x70,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
          (const char *)(unsigned int)Instance);
      v14 = *(LPVOID *)a2;
      if ( !*(_QWORD *)a2 )
      {
LABEL_27:
        v13 = (wchar_t *)pv;
        if ( !pv )
          goto LABEL_65;
        goto LABEL_28;
      }
      v13 = (wchar_t *)pv;
    }
    if ( v13 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v13);
      SetLastError(LastError);
    }
    pv = 0LL;
    v17 = (*(__int64 (__fastcall **)(LPVOID, CallerIdentity *, LPVOID *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v14 + 40LL))(
            v14,
            a1,
            &pv,
            0LL,
            0LL,
            0LL);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x75,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        (const char *)(unsigned int)v17);
    goto LABEL_27;
  }
LABEL_65:
  if ( pv )
    CoTaskMemFree(pv);
  return 1LL;
}
