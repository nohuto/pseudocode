/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x1804C28E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f114903765e9a180c2115f9848342915___::Run @ 0x1804C5C60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f114903765e9a180c2115f9848342915___--Run.c)
 * Callees:
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18003A17C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003A5C4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003A5E4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007C01C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x1800AA480 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAXXZ @ 0x1800AA4CC (-RemoveAll@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800AD1A0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800BB95C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?SetEvent_scope_exit@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180125ED8 (-SetEvent_scope_exit@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1801B961C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801EE9C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18038EE00 (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x180396914 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1803A2560 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C91E8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180523ED4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

// Hidden C++ exception states: #wind=20
__int64 ConsolidateNewMenuExtensions(void)
{
  __int64 v0; // rbx
  wil::details *v1; // rax
  __int64 v2; // rdx
  wil::details *v3; // rcx
  __int64 v4; // r8
  const char *v5; // r9
  int LastErrorFailHr; // edi
  void *v7; // rdx
  wil::details *v8; // rax
  __int64 v9; // rdx
  wil::details *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  void *v15; // rdx
  __int64 v16; // r15
  unsigned __int64 v17; // rsi
  BYTE *v18; // r14
  int v19; // r12d
  DWORD v20; // r13d
  DWORD i; // edx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  int RoomAt; // eax
  __int64 v27; // rdx
  void *v28; // rbx
  wil::details *v29; // rsi
  _QWORD *v30; // rax
  int v31; // eax
  wil::details *v32; // rbx
  void *v33; // rdx
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rdx
  const BYTE *v37; // rcx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  wil::details *v40; // [rsp+58h] [rbp-B0h] BYREF
  wil::details *v41; // [rsp+60h] [rbp-A8h] BYREF
  wil::details *v42; // [rsp+68h] [rbp-A0h] BYREF
  LPCWCH v43; // [rsp+70h] [rbp-98h] BYREF
  wil::details *v44; // [rsp+78h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-88h] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-78h] BYREF
  BYTE *v48; // [rsp+98h] [rbp-70h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-68h]
  BYTE Data[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v51; // [rsp+ACh] [rbp-5Ch]
  __int64 v52; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v53; // [rsp+B8h] [rbp-50h]
  __int64 v54; // [rsp+C0h] [rbp-48h]
  __int64 v55; // [rsp+C8h] [rbp-40h]
  WCHAR String2[256]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  v0 = 0LL;
  v41 = 0LL;
  v1 = (wil::details *)OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v41,
      v1);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3, v2, v4, v5);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BC,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    goto LABEL_58;
  }
  v40 = 0LL;
  v8 = (wil::details *)OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v40,
      v8);
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v10, v9, v11, v12);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2BE,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    goto LABEL_57;
  }
  wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::SetEvent_scope_exit(
    &v40,
    &v44,
    v13,
    v14);
  v16 = 0LL;
  v52 = 0LL;
  v17 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v18 = 0LL;
  v48 = 0LL;
  v19 = 0;
  v49 = 0LL;
  v20 = 0;
  for ( i = 0; ; i = v20 )
  {
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, i, String2, 0xFFu) )
    {
      if ( v17 )
      {
        while ( 1 )
        {
          v31 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&v48, *(const unsigned __int16 **)(v16 + 8 * v0));
          LastErrorFailHr = v31;
          if ( v31 < 0 )
            break;
          if ( ++v0 >= v17 )
          {
            v19 = v49;
            v18 = v48;
            goto LABEL_32;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E2,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v31);
        v18 = v48;
        goto LABEL_55;
      }
LABEL_32:
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        (HANDLE *)&v41,
        &v42);
      v32 = v42;
      if ( !v42 )
      {
        LastErrorFailHr = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E8,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
LABEL_53:
        if ( v32 )
          wil::details::ReleaseMutex(v32, v33);
        goto LABEL_55;
      }
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v35 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              &hKey,
              &dwDisposition);
      if ( v35 )
      {
        v36 = 752LL;
      }
      else
      {
        if ( dwDisposition != 1 )
        {
          LastErrorFailHr = -2147024713;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F3,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)0x800700B7LL);
          goto LABEL_51;
        }
        v37 = (const BYTE *)&pszStart;
        if ( v18 )
          v37 = v18;
        v35 = RegSetValueExW(hKey, L"Classes", 0, 7u, v37, 2 * v19 + 2);
        if ( v35 )
        {
          v36 = 758LL;
        }
        else
        {
          *(_DWORD *)Data = 8;
          v51 = 393216;
          v35 = RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
          if ( !v35 )
          {
            LastErrorFailHr = 0;
LABEL_51:
            if ( hKey )
              RegCloseKey(hKey);
            goto LABEL_53;
          }
          v36 = 762LL;
        }
      }
      LastErrorFailHr = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          v36,
                          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                          (const char *)v35);
      goto LABEL_51;
    }
    if ( (unsigned int)_HasShellNew(String2, 0LL, 0LL) )
      break;
LABEL_26:
    ++v20;
  }
  if ( !String2[0] )
    MicrosoftTelemetryAssertTriggeredNoArgs(v22);
  if ( v17 )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(v16 + 8 * v0), -1, String2, -1, 1) != 2 )
    {
      if ( ++v0 >= v17 )
        goto LABEL_18;
    }
    goto LABEL_25;
  }
LABEL_18:
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v25 = -1LL;
  do
    ++v25;
  while ( String2[v25] );
  RoomAt = _AllocStringWorker<CTCoAllocPolicy>(v24, v23, String2, v25, bIgnoreCase, (char **)&pv);
  LastErrorFailHr = RoomAt;
  v28 = pv;
  if ( RoomAt < 0 )
  {
    v34 = 725LL;
    goto LABEL_36;
  }
  v43 = (LPCWCH)pv;
  CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
    &v52,
    v27,
    &v43,
    (unsigned __int64 *)&v42);
  v29 = v42;
  RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
             &v52,
             (unsigned __int64)v42);
  LastErrorFailHr = RoomAt;
  if ( RoomAt >= 0 )
  {
    v16 = v52;
    v30 = (_QWORD *)(v52 + 8LL * (_QWORD)v29);
    if ( v30 )
      *v30 = v28;
    v17 = v53;
LABEL_25:
    v0 = 0LL;
    goto LABEL_26;
  }
  v34 = 726LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v34,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  if ( v28 )
    CoTaskMemFree(v28);
LABEL_55:
  CoTaskMemFree(v18);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v52);
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::RemoveAll((__int64)&v52);
  if ( v44 )
    wil::details::SetEvent(v44, v15);
LABEL_57:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    &v40,
    v15);
LABEL_58:
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    &v41,
    v7);
  return (unsigned int)LastErrorFailHr;
}
