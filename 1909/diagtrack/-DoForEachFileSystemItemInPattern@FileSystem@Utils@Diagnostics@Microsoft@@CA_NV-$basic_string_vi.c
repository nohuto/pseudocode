/*
 * XREFs of ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800812D0
 * Callers:
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800810C8 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800812D0 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18012CE1C (-DoForEachDirectoryInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU.c)
 *     ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180144250 (-EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view.c)
 *     ?DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18023FB18 (-DoForEachFileRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_vi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180045C44 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180047FAC (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??0?$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z @ 0x180068544 (--0-$function@$$A6AX_N@Z@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180077348 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0AutoFindFile@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007C824 (--0AutoFindFile@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@0@Z.c)
 *     ??1AutoFindFile@@QEAA@XZ @ 0x18007D838 (--1AutoFindFile@@QEAA@XZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18007EACC (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x18007EBE4 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800812D0 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?begin@AutoFindFile@@QEAAXXZ @ 0x18008AB6C (-begin@AutoFindFile@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008B93C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?next@AutoFindFile@@QEAAXXZ @ 0x18008BA24 (-next@AutoFindFile@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
char __fastcall Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
        __int128 *a1,
        unsigned int a2,
        __int128 *a3,
        __int128 *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v10; // edi
  __int128 v11; // xmm0
  __int64 v12; // rbx
  DWORD LastError; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *FullFilePath; // rax
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, _BYTE *); // rcx
  bool v23; // di
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  const char *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  __int64 v39; // [rsp+80h] [rbp-80h]
  _BYTE *v40; // [rsp+88h] [rbp-78h]
  _BYTE *v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v43; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v44; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v45[56]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v46; // [rsp+108h] [rbp+8h]
  char v47; // [rsp+110h] [rbp+10h]
  _BYTE v48[64]; // [rsp+118h] [rbp+18h] BYREF
  char v49; // [rsp+158h] [rbp+58h]
  _BYTE v50[32]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v51[9]; // [rsp+180h] [rbp+80h] BYREF
  char v52; // [rsp+1C8h] [rbp+C8h]
  char v53; // [rsp+1C9h] [rbp+C9h]
  char v54; // [rsp+1CCh] [rbp+CCh]
  __int16 v55; // [rsp+1F8h] [rbp+F8h]
  __int16 v56; // [rsp+1FAh] [rbp+FAh]
  __int16 v57; // [rsp+1FCh] [rbp+FCh]
  wil::details::in1diag3 *retaddr; // [rsp+478h] [rbp+378h]

  v37 = -2LL;
  v10 = a2;
  v34[0] = a2;
  v38 = a7;
  v39 = a8;
  v11 = *a3;
  v12 = 0LL;
  if ( a2 )
    v11 = *a4;
  v35 = v11;
  v36 = *a1;
  AutoFindFile::AutoFindFile(v51, (const void **)&v36, (const void **)&v35);
  AutoFindFile::begin((AutoFindFile *)v51);
  if ( !v52 )
  {
    if ( GetLastError() != 2 && GetLastError() != 3 && GetLastError() != 18 )
    {
      LastError = GetLastError();
      v12 = LastError;
      if ( *(_BYTE *)(a8 + 64) )
      {
        if ( (int)LastError > 0 )
          v34[0] = (unsigned __int16)LastError | 0x80070000;
        else
          v34[0] = LastError;
        v14 = *(_QWORD *)(a8 + 56);
        if ( !v14 )
        {
          std::_Xbad_function_call();
          __debugbreak();
        }
        if ( !(*(unsigned __int8 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v14 + 16LL))(v14, v34) )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            2106LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
            (const char *)(unsigned int)v12);
          __debugbreak();
        }
        wil::details::in1diag3::Log_Win32(
          retaddr,
          2111LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
          (const char *)(unsigned int)v12);
        AutoFindFile::~AutoFindFile((AutoFindFile *)v51);
        if ( *(_BYTE *)(a7 + 64) )
          std::function<void (void)>::`scalar deleting destructor'(a7, v15);
        if ( *(_BYTE *)(a8 + 64) )
        {
          v16 = *(_QWORD *)(a8 + 56);
          if ( v16 )
          {
            LOBYTE(v15) = v16 != a8;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v15);
            *(_QWORD *)(a8 + 56) = 0LL;
          }
        }
        return 1;
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        2117LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
        (const char *)LastError);
    }
    AutoFindFile::~AutoFindFile((AutoFindFile *)v51);
    if ( *(_BYTE *)(a7 + 64) != (_BYTE)v12 )
      std::function<void (void)>::`scalar deleting destructor'(a7, v17);
    if ( *(_BYTE *)(a8 + 64) != (_BYTE)v12 )
    {
      v18 = *(_QWORD *)(a8 + 56);
      if ( v18 )
      {
        LOBYTE(v17) = v18 != a8;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 32LL))(v18, v17);
        *(_QWORD *)(a8 + 56) = v12;
      }
    }
    return 1;
  }
  while ( v53 )
  {
    if ( v55 != 46 || v56 && (v56 != 46 || v57) )
    {
      if ( (v54 & 0x10) != 0 )
      {
        if ( (a5 & 2) != 0 && !(unsigned __int8)std::_Func_class<void,>::operator()(a6) )
        {
          AutoFindFile::~AutoFindFile((AutoFindFile *)v51);
          if ( *(_BYTE *)(a7 + 64) )
            std::function<void (void)>::`scalar deleting destructor'(a7, v26);
          if ( *(_BYTE *)(a8 + 64) )
          {
            v27 = *(_QWORD *)(a8 + 56);
            if ( v27 )
            {
              LOBYTE(v26) = v27 != a8;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 32LL))(v27, v26);
              *(_QWORD *)(a8 + 56) = 0LL;
            }
          }
          return 0;
        }
        if ( (a5 & 4) != 0 )
        {
          v40 = v45;
          v41 = v48;
          v42 = *a4;
          v43 = *a3;
          FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(v51, v50);
          v20 = FullFilePath;
          if ( FullFilePath[3] >= 8uLL )
            v20 = (_QWORD *)*FullFilePath;
          v21 = FullFilePath[2];
          *(_QWORD *)&v35 = v20;
          *((_QWORD *)&v35 + 1) = v21;
          v44 = v35;
          v45[0] = 0;
          v47 = 0;
          if ( *(_BYTE *)(a8 + 64) )
          {
            *(_QWORD *)&v36 = v45;
            v46 = 0LL;
            v22 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a8 + 56);
            if ( v22 )
              v46 = (**v22)(v22, v45);
            v47 = 1;
          }
          v48[0] = 0;
          v49 = 0;
          if ( *(_BYTE *)(a7 + 64) )
          {
            std::function<void (bool)>::function<void (bool)>((__int64)v48, a7);
            v49 = 1;
          }
          v23 = (unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
                                   (unsigned int)&v44,
                                   v10 + 1,
                                   (unsigned int)&v43,
                                   (unsigned int)&v42,
                                   a5,
                                   a6,
                                   (__int64)v48,
                                   (__int64)v45) == 0;
          std::wstring::_Tidy_deallocate((__int64)v50);
          if ( v23 )
          {
            AutoFindFile::~AutoFindFile((AutoFindFile *)v51);
            if ( *(_BYTE *)(a7 + 64) )
              std::function<void (void)>::`scalar deleting destructor'(a7, v29);
            if ( *(_BYTE *)(a8 + 64) )
            {
              v30 = *(_QWORD *)(a8 + 56);
              if ( v30 )
              {
                LOBYTE(v29) = v30 != a8;
                (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v30 + 32LL))(v30, v29);
                *(_QWORD *)(a8 + 56) = 0LL;
              }
            }
            return 0;
          }
          if ( *(_BYTE *)(a7 + 64) )
            std::_Func_class<void,>::operator()(a7);
          v10 = v34[0];
        }
      }
      else if ( (a5 & 1) != 0 && !(unsigned __int8)std::_Func_class<void,>::operator()(a6) )
      {
        AutoFindFile::~AutoFindFile((AutoFindFile *)v51);
        if ( *(_BYTE *)(a7 + 64) )
          std::function<void (void)>::`scalar deleting destructor'(a7, v24);
        if ( *(_BYTE *)(a8 + 64) )
        {
          v25 = *(_QWORD *)(a8 + 56);
          if ( v25 )
          {
            LOBYTE(v24) = v25 != a8;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 32LL))(v25, v24);
            *(_QWORD *)(a8 + 56) = 0LL;
          }
        }
        return 0;
      }
    }
    AutoFindFile::next((AutoFindFile *)v51);
  }
  if ( GetLastError() != 18 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x886,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v31);
  AutoFindFile::~AutoFindFile((AutoFindFile *)v51);
  if ( *(_BYTE *)(a7 + 64) )
    std::function<void (void)>::`scalar deleting destructor'(a7, v32);
  if ( *(_BYTE *)(a8 + 64) )
  {
    v33 = *(_QWORD *)(a8 + 56);
    if ( v33 )
    {
      LOBYTE(v32) = v33 != a8;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 32LL))(v33, v32);
      *(_QWORD *)(a8 + 56) = 0LL;
    }
  }
  return 1;
}
