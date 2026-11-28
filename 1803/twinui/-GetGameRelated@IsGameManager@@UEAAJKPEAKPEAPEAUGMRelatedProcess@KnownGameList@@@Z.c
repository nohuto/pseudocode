/*
 * XREFs of ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801150C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180038A30 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180096898 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180114298 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180115450 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180115958 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801196DC (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetGameRelated(
        IsGameManager *this,
        unsigned int a2,
        unsigned int *a3,
        struct KnownGameList::GMRelatedProcess **a4)
{
  unsigned int v6; // esi
  int v7; // ebx
  __int64 v8; // rdx
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  HSTRING v15; // rbx
  UINT32 StringLen; // edi
  AutoGameProfile *StringRawBuffer; // rax
  int GameRelatedFromGcsData; // eax
  _QWORD *v19; // rbx
  __int64 v20; // rdi
  HSTRING v21; // rbx
  UINT32 v22; // edi
  AutoGameProfile *v23; // rax
  int v24; // eax
  _QWORD *v25; // rbx
  __int64 v26; // rdi
  unsigned int v27; // r14d
  HSTRING v28; // rbx
  char *v29; // r15
  struct KnownGameList::GMRelatedProcess **v30; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v32; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v33; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v34; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v35[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v36; // [rsp+60h] [rbp-A0h]
  void *v37; // [rsp+70h] [rbp-90h] BYREF
  void *v38; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v39; // [rsp+80h] [rbp-80h]
  struct KnownGameList::GMRelatedProcess **v40; // [rsp+88h] [rbp-78h]
  __int64 v41; // [rsp+90h] [rbp-70h]
  _BYTE v42[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v43; // [rsp+A2h] [rbp-5Eh]
  _BYTE Source[620]; // [rsp+A4h] [rbp-5Ch] BYREF
  __int128 v45; // [rsp+310h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v41 = -2LL;
  v40 = a4;
  v39 = a3;
  v33 = 624;
  v6 = 0;
  *a3 = 0;
  *a4 = 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, unsigned int *))(**((_QWORD **)this + 2) + 80LL))(
         *((_QWORD *)this + 2),
         4LL,
         v42,
         &v33);
  if ( v7 < 0 )
  {
    v8 = 517LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( v33 > 0x270 )
  {
    v7 = -2147418113;
    v8 = 519LL;
    goto LABEL_3;
  }
  v45 = xmmword_18047F2A8;
  v10 = 0;
  LODWORD(v32) = 0;
  v11 = 0;
  v34 = 0;
  v38 = 0LL;
  v37 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         a2,
         &v45) >= 0 )
  {
    string = 0LL;
    *(_OWORD *)v35 = v45;
    if ( (int)IsGameManager::GetStringFromGameConfigStore(this, v35, 22LL, &string) >= 0 )
    {
      v15 = string;
      if ( WindowsGetStringLen(string) )
      {
        *(_QWORD *)v35 = &v38;
        *(_QWORD *)&v35[2] = 0LL;
        v36 = 1;
        StringLen = WindowsGetStringLen(v15);
        StringRawBuffer = (AutoGameProfile *)WindowsGetStringRawBuffer(v15, 0LL);
        GameRelatedFromGcsData = AutoGameProfile::GetGameRelatedFromGcsData(
                                   StringRawBuffer,
                                   (const unsigned __int16 *)StringLen,
                                   (unsigned int)&v32,
                                   &v35[2],
                                   v30);
        if ( GameRelatedFromGcsData < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            537LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)GameRelatedFromGcsData);
        if ( v36 )
        {
          v19 = *(_QWORD **)v35;
          v20 = *(_QWORD *)&v35[2];
          if ( *(_QWORD *)&v35[2] != **(_QWORD **)v35 )
          {
            CoTaskMemFree(**(LPVOID **)v35);
            *v19 = v20;
          }
        }
        v10 = (unsigned int)v32;
      }
    }
    v32 = 0LL;
    if ( (int)IsGameManager::GetGlobalStringFromGameConfigStore(this, v14, &v32) >= 0 )
    {
      v21 = v32;
      if ( WindowsGetStringLen(v32) )
      {
        *(_QWORD *)v35 = &v37;
        *(_QWORD *)&v35[2] = 0LL;
        v36 = 1;
        v22 = WindowsGetStringLen(v21);
        v23 = (AutoGameProfile *)WindowsGetStringRawBuffer(v21, 0LL);
        v24 = AutoGameProfile::GetGameRelatedFromGcsData(
                v23,
                (const unsigned __int16 *)v22,
                (unsigned int)&v34,
                &v35[2],
                v30);
        if ( v24 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            548LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v24);
        if ( v36 )
        {
          v25 = *(_QWORD **)v35;
          v26 = *(_QWORD *)&v35[2];
          if ( *(_QWORD *)&v35[2] != **(_QWORD **)v35 )
          {
            CoTaskMemFree(**(LPVOID **)v35);
            *v25 = v26;
          }
        }
        v11 = v34;
      }
    }
    Windows::Internal::String::~String(&v32);
    Windows::Internal::String::~String(&string);
  }
  v27 = v10 + v11 + v43;
  wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&string, v27, v12, v13);
  v28 = string;
  if ( string )
  {
    memcpy_s(string, 62LL * v43, Source, 62LL * v43);
    v29 = (char *)v28 + 62 * v43;
    if ( v10 )
    {
      memcpy_s((char *)v28 + 62 * v43, 62LL * v10, v38, 62LL * v10);
      v29 += 62 * v10;
    }
    if ( v11 )
      memcpy_s(v29, 62LL * v11, v37, 62LL * v11);
    *v39 = v27;
    string = 0LL;
    *v40 = (struct KnownGameList::GMRelatedProcess *)v28;
  }
  else
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      555LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
  }
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>((LPVOID *)&string);
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&v37);
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&v38);
  return v6;
}
