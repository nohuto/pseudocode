/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x18049CEC4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba78b75839928aefc55fdfdc56bbcc9___::Run @ 0x1804A0550 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba78b75839928aefc55fdfdc56bbcc9___--Run.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180042228 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18004226C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18004CBB8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180060E64 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18009A5D0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18009EC0C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800A29F4 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180105268 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180199838 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802588C0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035C0DC (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x1803639F8 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x18036F71C (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A3AE8 (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804FA918 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 ConsolidateNewMenuExtensions(void)
{
  __int64 v0; // rbx
  wil::details *v1; // rsi
  wil::details *v2; // rax
  wil::details *v3; // rcx
  int LastErrorFailHr; // r14d
  void *v5; // rdx
  wil::details *v6; // rdi
  wil::details *v7; // rax
  wil::details *v8; // rcx
  const char *v9; // r9
  __int64 v10; // r13
  unsigned __int64 v11; // r15
  BYTE *v12; // r12
  DWORD v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  int RoomAt; // eax
  __int64 v19; // rdx
  void *v20; // rbx
  wil::details *v21; // r15
  __int64 v22; // rax
  _QWORD *v23; // rax
  wil::details *v24; // rbx
  __int64 v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // rdx
  void *v28; // rdx
  const BYTE *v29; // rcx
  void *v30; // rdx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  DWORD i; // [rsp+58h] [rbp-B0h]
  wil::details *v34; // [rsp+60h] [rbp-A8h] BYREF
  wil::details *v35; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  BYTE *v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h]
  BYTE Data[4]; // [rsp+98h] [rbp-70h] BYREF
  int v42; // [rsp+9Ch] [rbp-6Ch]
  __int64 v43; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v44; // [rsp+A8h] [rbp-60h]
  __int64 v45; // [rsp+B0h] [rbp-58h]
  __int64 v46; // [rsp+B8h] [rbp-50h]
  WCHAR String2[256]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v0 = 0LL;
  v34 = 0LL;
  v1 = 0LL;
  v2 = (wil::details *)OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v34,
      v2);
    v1 = v34;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x290,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    goto LABEL_58;
  }
  pv = 0LL;
  v6 = 0LL;
  v7 = (wil::details *)OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v7 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&pv,
      v7);
    v6 = (wil::details *)pv;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v8);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x292,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    goto LABEL_56;
  }
  if ( !v6 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2485LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v9);
    __debugbreak();
  }
  v10 = 0LL;
  v43 = 0LL;
  v11 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v12 = 0LL;
  v46 = 0LL;
  v13 = 0;
  v39 = 0LL;
  v40 = 0LL;
  for ( i = 0; ; v13 = i )
  {
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, v13, String2, 0xFFu) )
    {
      if ( v11 )
      {
        while ( 1 )
        {
          LastErrorFailHr = CMultiSzBuilderW::Append(
                              (CMultiSzBuilderW *)&v39,
                              *(const unsigned __int16 **)(v10 + 8 * v0));
          if ( LastErrorFailHr < 0 )
            break;
          if ( ++v0 >= v11 )
          {
            v12 = v39;
            goto LABEL_33;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2B6,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)LastErrorFailHr);
        v12 = v39;
        goto LABEL_55;
      }
LABEL_33:
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        (HANDLE *)&v34,
        &v35);
      v24 = v35;
      if ( !v35 )
      {
        LastErrorFailHr = -2147023436;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BC,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)0x800705B4LL);
        goto LABEL_55;
      }
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v26 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              &hKey,
              &dwDisposition);
      if ( v26 )
      {
        v27 = 708LL;
      }
      else
      {
        if ( dwDisposition != 1 )
        {
          LastErrorFailHr = -2147024713;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2C7,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)0x800700B7LL);
LABEL_52:
          if ( hKey )
            RegCloseKey(hKey);
          wil::details::ReleaseMutex(v24, v28);
          goto LABEL_55;
        }
        v29 = (const BYTE *)&pszStart;
        if ( v12 )
          v29 = v12;
        v26 = RegSetValueExW(hKey, L"Classes", 0, 7u, v29, 2 * v40 + 2);
        if ( v26 )
        {
          v27 = 714LL;
        }
        else
        {
          v42 = 393216;
          *(_DWORD *)Data = 8;
          v26 = RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
          if ( !v26 )
          {
            LastErrorFailHr = 0;
            goto LABEL_52;
          }
          v27 = 718LL;
        }
      }
      LastErrorFailHr = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          v27,
                          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                          (const char *)v26);
      goto LABEL_52;
    }
    if ( (unsigned int)_HasShellNew(String2, 0LL, 0LL) )
      break;
LABEL_27:
    ++i;
  }
  if ( !String2[0] )
    MicrosoftTelemetryAssertTriggeredNoArgs(v14);
  if ( v11 )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(v10 + 8 * v0), -1, String2, -1, 1) != 2 )
    {
      if ( ++v0 >= v11 )
        goto LABEL_20;
    }
    goto LABEL_26;
  }
LABEL_20:
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v17 = -1LL;
  do
    ++v17;
  while ( String2[v17] );
  RoomAt = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, String2, v17, bIgnoreCase, (char **)&pv);
  v20 = pv;
  LastErrorFailHr = RoomAt;
  if ( RoomAt < 0 )
  {
    v25 = 681LL;
    goto LABEL_37;
  }
  CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
    &v43,
    v19,
    (LPCWCH *)&pv,
    (unsigned __int64 *)&v35);
  v21 = v35;
  RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
             &v43,
             (unsigned __int64)v35);
  LastErrorFailHr = RoomAt;
  if ( RoomAt >= 0 )
  {
    v10 = v43;
    v22 = 8LL * (_QWORD)v21;
    v11 = v44;
    v23 = (_QWORD *)(v43 + v22);
    if ( v23 )
      *v23 = v20;
LABEL_26:
    v0 = 0LL;
    goto LABEL_27;
  }
  v25 = 682LL;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v25,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  if ( v20 )
    CoTaskMemFree(v20);
LABEL_55:
  CoTaskMemFree(v12);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v43);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v43);
  wil::details::SetEvent(v6, v30);
LABEL_56:
  if ( v6 )
    wil::details::CloseHandle(v6, v5);
LABEL_58:
  if ( v1 )
    wil::details::CloseHandle(v1, v5);
  return (unsigned int)LastErrorFailHr;
}
