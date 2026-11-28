/*
 * XREFs of ?ConsolidateNewMenuExtensions@@YAJXZ @ 0x180499DD4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_9ee19401e51301511766c87822a3b2cd___::Run @ 0x18049D460 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_9ee19401e51301511766c87822a3b2cd___--Run.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x18005C83C (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x180060294 (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x18006F0C8 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiv.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007BF28 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007F794 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18008166C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800A1D98 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BBF94 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800BF894 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18010CFE8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18010D22C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801983DC (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180255E74 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEBAJAEBVCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@AEBQEAGPEA_K@Z @ 0x18035616C (--$BinarySearchEx@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@-$CTSimpleFixedArray@.c)
 *     ?_MakeRoomAt@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ_K@Z @ 0x18035DAA4 (-_MakeRoomAt@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensit.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x180369D30 (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 *     ?TryGetStateRepositoryShellNewExtensions@@YAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x18049F038 (-TryGetStateRepositoryShellNewExtensions@@YAJPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A161C (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1804F9DD4 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 ConsolidateNewMenuExtensions(void)
{
  wil::details *v0; // rsi
  wil::details *v1; // rax
  wil::details *v2; // rcx
  int LastErrorFailHr; // r14d
  void *v4; // rdx
  wil::details *v5; // rdi
  wil::details *v6; // rax
  wil::details *v7; // rcx
  const char *v8; // r9
  __int64 v9; // r15
  unsigned __int64 v10; // r14
  BYTE *v11; // r13
  DWORD v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  int RoomAt; // eax
  __int64 v22; // rdx
  void *v23; // rbx
  unsigned __int64 v24; // r12
  _QWORD *v25; // rax
  int StateRepositoryShellNewExtensions; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rbx
  unsigned __int64 v30; // r12
  __int64 v31; // r13
  int v32; // eax
  int v33; // r14d
  wil::details *v34; // rbx
  unsigned int v35; // eax
  __int64 v36; // rdx
  void *v37; // rdx
  const BYTE *v38; // rcx
  void *v39; // rdx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  wil::details *v42; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A8h]
  wil::details *v44; // [rsp+68h] [rbp-A0h] BYREF
  LPCWCH v45; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  wil::details *v47; // [rsp+80h] [rbp-88h] BYREF
  int v48[2]; // [rsp+88h] [rbp-80h] BYREF
  int v49; // [rsp+94h] [rbp-74h]
  unsigned int v50[2]; // [rsp+98h] [rbp-70h] BYREF
  const char *v51; // [rsp+A0h] [rbp-68h]
  __int64 v52; // [rsp+A8h] [rbp-60h]
  __int16 v53; // [rsp+B0h] [rbp-58h]
  HKEY hKey; // [rsp+B8h] [rbp-50h] BYREF
  DWORD dwDisposition; // [rsp+C0h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+C8h] [rbp-40h] BYREF
  BYTE *lpData; // [rsp+D0h] [rbp-38h] BYREF
  int v58; // [rsp+D8h] [rbp-30h]
  int v59; // [rsp+DCh] [rbp-2Ch]
  __int64 v60; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int64 v61; // [rsp+E8h] [rbp-20h]
  __int64 v62; // [rsp+F0h] [rbp-18h]
  __int64 v63; // [rsp+F8h] [rbp-10h]
  BYTE Data[4]; // [rsp+100h] [rbp-8h] BYREF
  int v65; // [rsp+104h] [rbp-4h]
  WCHAR String2[256]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v44 = 0LL;
  v0 = 0LL;
  v1 = (wil::details *)OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v1 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &v44,
      v1);
    v0 = v44;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v2);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1108LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    goto LABEL_69;
  }
  v42 = 0LL;
  v5 = 0LL;
  v6 = (wil::details *)OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v6 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      &v42,
      v6);
    v5 = v42;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7);
  }
  if ( LastErrorFailHr < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1110LL,
      (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)LastErrorFailHr);
    goto LABEL_67;
  }
  if ( !v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2540LL, (__int64)"internal\\sdk\\inc\\wil\\Resource.h", v8);
    __debugbreak();
  }
  v60 = 0LL;
  LODWORD(v43) = 0;
  v9 = 0LL;
  v58 = 0;
  v10 = 0LL;
  v61 = 0LL;
  v11 = 0LL;
  v62 = 0LL;
  v12 = 0;
  v63 = 0LL;
  lpData = 0LL;
  v59 = 0;
  LODWORD(v42) = 0;
  while ( 1 )
  {
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, v12, String2, 0xFFu) )
    {
      *(_QWORD *)v50 = retaddr;
      v51 = "shell\\shell32\\unicpp\\newmenu.cpp";
      v53 = 1140;
      v52 = 0LL;
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v48);
      StateRepositoryShellNewExtensions = TryGetStateRepositoryShellNewExtensions((struct CSimpleCaseInsensitiveOrdinalStringArray *)&v60);
      LastErrorFailHr = StateRepositoryShellNewExtensions;
      if ( StateRepositoryShellNewExtensions >= 0 )
        LastErrorFailHr = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1142LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)StateRepositoryShellNewExtensions);
      if ( LastErrorFailHr < 0 )
        wil::details::ReportFeatureError(
          (wil::details *)(unsigned int)LastErrorFailHr,
          (__int64)v48,
          (struct wil::ThreadErrorContext *)0x660FCB,
          (__int64)v50);
      if ( *(_QWORD *)v48 )
        *(_DWORD *)(*(_QWORD *)v48 + 16LL) = v49;
      if ( LastErrorFailHr < 0 )
      {
        v28 = 1145LL;
LABEL_50:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v28,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)LastErrorFailHr);
        goto LABEL_66;
      }
      v29 = 0LL;
      v30 = v61;
      if ( v61 )
      {
        v31 = v60;
        while ( 1 )
        {
          v32 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)&lpData, *(const unsigned __int16 **)(v31 + 8 * v29));
          LastErrorFailHr = v32;
          if ( v32 < 0 )
            break;
          if ( ++v29 >= v30 )
          {
            v33 = v58;
            v11 = lpData;
            goto LABEL_48;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1153LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v32);
        v11 = lpData;
        goto LABEL_66;
      }
      v33 = v43;
LABEL_48:
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        (HANDLE *)&v44,
        &v47);
      v34 = v47;
      if ( !v47 )
      {
        LastErrorFailHr = -2147023436;
        v28 = 1159LL;
        goto LABEL_50;
      }
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      hKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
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
        v36 = 1167LL;
      }
      else
      {
        if ( dwDisposition != 1 )
        {
          LastErrorFailHr = -2147024713;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1170LL,
            (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
            (const char *)0x800700B7LL);
LABEL_63:
          if ( hKey )
            RegCloseKey(hKey);
          wil::details::ReleaseMutex(v34, v37);
          goto LABEL_66;
        }
        v38 = (const BYTE *)&pszStart;
        if ( v11 )
          v38 = v11;
        v35 = RegSetValueExW(hKey, L"Classes", 0, 7u, v38, 2 * v33 + 2);
        if ( v35 )
        {
          v36 = 1173LL;
        }
        else
        {
          v65 = 393216;
          *(_DWORD *)Data = 8;
          v35 = RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
          if ( !v35 )
          {
            LastErrorFailHr = 0;
            goto LABEL_63;
          }
          v36 = 1177LL;
        }
      }
      LastErrorFailHr = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          v36,
                          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
                          (const char *)v35);
      goto LABEL_63;
    }
    if ( (unsigned int)_HasShellNew(String2, 0LL, 0LL) )
      break;
LABEL_26:
    LODWORD(v42) = (_DWORD)v42 + 1;
    v12 = (unsigned int)v42;
  }
  if ( !String2[0] )
    MicrosoftTelemetryAssertTriggeredNoArgs(v14, v13, v15, v16);
  v17 = 0LL;
  if ( v10 )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(v9 + 8 * v17), -1, String2, -1, 1) != 2 )
    {
      if ( ++v17 >= v10 )
        goto LABEL_20;
    }
    goto LABEL_26;
  }
LABEL_20:
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  v20 = -1LL;
  do
    ++v20;
  while ( String2[v20] );
  RoomAt = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, String2, v20, bIgnoreCase, (char **)&pv);
  v23 = pv;
  LastErrorFailHr = RoomAt;
  if ( RoomAt < 0 )
  {
    v27 = 1133LL;
    goto LABEL_32;
  }
  v45 = (LPCWCH)pv;
  CTSimpleFixedArray<unsigned short *,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::BinarySearchEx<CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>(
    &v60,
    v22,
    &v45,
    &v46);
  v24 = v46;
  RoomAt = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_MakeRoomAt(
             &v60,
             v46);
  LastErrorFailHr = RoomAt;
  if ( RoomAt >= 0 )
  {
    v9 = v60;
    v10 = v61;
    v25 = (_QWORD *)(v60 + 8 * v24);
    if ( v25 )
      *v25 = v23;
    goto LABEL_26;
  }
  v27 = 1134LL;
LABEL_32:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v27,
    (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)(unsigned int)RoomAt);
  if ( v23 )
    CoTaskMemFree(v23);
LABEL_66:
  CoTaskMemFree(v11);
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v60);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v60);
  wil::details::SetEvent(v5, v39);
LABEL_67:
  if ( v5 )
    wil::details::CloseHandle(v5, v4);
LABEL_69:
  if ( v0 )
    wil::details::CloseHandle(v0, v4);
  return (unsigned int)LastErrorFailHr;
}
