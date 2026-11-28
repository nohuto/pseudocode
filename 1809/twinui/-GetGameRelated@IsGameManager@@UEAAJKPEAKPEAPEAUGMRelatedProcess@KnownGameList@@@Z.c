/*
 * XREFs of ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18016B600
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x18016AC68 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x18016B9EC (-GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x18016BE04 (-GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVS.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18016D5F4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 */

__int64 __fastcall IsGameManager::GetGameRelated(
        IsGameManager *this,
        unsigned int a2,
        unsigned int *a3,
        struct KnownGameList::GMRelatedProcess **a4)
{
  unsigned int v4; // r14d
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 *v11; // rcx
  unsigned int v12; // r13d
  __int64 v13; // rax
  unsigned int v14; // r12d
  __int64 v15; // r8
  const char *v16; // r9
  int StringFromGameConfigStore; // eax
  __int64 v18; // rdx
  HSTRING v19; // rdi
  UINT32 StringLen; // ebx
  AutoGameProfile *StringRawBuffer; // rax
  int GameRelatedFromGcsData; // eax
  _QWORD *v23; // rbx
  __int64 v24; // rsi
  int GlobalStringFromGameConfigStore; // eax
  HSTRING v26; // rbx
  UINT32 v27; // esi
  AutoGameProfile *v28; // rax
  int v29; // eax
  _QWORD *v30; // rsi
  __int64 v31; // r15
  unsigned int v32; // esi
  HSTRING v33; // rbx
  char *v34; // r15
  struct KnownGameList::GMRelatedProcess **v35; // [rsp+20h] [rbp-E0h]
  unsigned int v36; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v37; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v39[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v40[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v41; // [rsp+60h] [rbp-A0h]
  void *pv; // [rsp+70h] [rbp-90h] BYREF
  void *v43; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v44; // [rsp+80h] [rbp-80h]
  struct KnownGameList::GMRelatedProcess **v45; // [rsp+88h] [rbp-78h]
  _BYTE v46[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v47; // [rsp+92h] [rbp-6Eh]
  _BYTE Source[620]; // [rsp+94h] [rbp-6Ch] BYREF
  __int128 v49; // [rsp+300h] [rbp+200h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v4 = 0;
  v45 = a4;
  *a3 = 0;
  *a4 = 0LL;
  v7 = *((_QWORD *)this + 2);
  v44 = a3;
  v39[0] = 624;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v7 + 80LL))(v7, 4LL, v46, v39);
  if ( v8 < 0 )
  {
    v9 = 538LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( v39[0] > 0x270 )
  {
    v8 = -2147418113;
    v9 = 540LL;
    goto LABEL_3;
  }
  v11 = (__int64 *)*((_QWORD *)this + 2);
  v43 = 0LL;
  v49 = xmmword_1804A7E30;
  pv = 0LL;
  v12 = 0;
  v13 = *v11;
  v14 = 0;
  v36 = 0;
  v37 = 0;
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int128 *))(v13 + 32))(v11, a2, &v49) >= 0 )
  {
    *(_OWORD *)v40 = v49;
    string = 0LL;
    StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore(this, v40, 22LL, &string);
    v19 = string;
    if ( StringFromGameConfigStore >= 0 && WindowsGetStringLen(string) )
    {
      *(_QWORD *)&v40[2] = 0LL;
      *(_QWORD *)v40 = &v43;
      v41 = 1;
      StringLen = WindowsGetStringLen(v19);
      StringRawBuffer = (AutoGameProfile *)WindowsGetStringRawBuffer(v19, 0LL);
      GameRelatedFromGcsData = AutoGameProfile::GetGameRelatedFromGcsData(
                                 StringRawBuffer,
                                 (const unsigned __int16 *)StringLen,
                                 (unsigned int)&v36,
                                 &v40[2],
                                 v35);
      if ( GameRelatedFromGcsData < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22E,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameRelatedFromGcsData);
      if ( v41 )
      {
        v23 = *(_QWORD **)v40;
        v24 = *(_QWORD *)&v40[2];
        if ( *(_QWORD *)&v40[2] != **(_QWORD **)v40 )
        {
          CoTaskMemFree(**(LPVOID **)v40);
          *v23 = v24;
        }
      }
      v12 = v36;
    }
    string = 0LL;
    GlobalStringFromGameConfigStore = IsGameManager::GetGlobalStringFromGameConfigStore(this, v18, &string);
    v26 = string;
    if ( GlobalStringFromGameConfigStore >= 0 && WindowsGetStringLen(string) )
    {
      *(_QWORD *)&v40[2] = 0LL;
      *(_QWORD *)v40 = &pv;
      v41 = 1;
      v27 = WindowsGetStringLen(v26);
      v28 = (AutoGameProfile *)WindowsGetStringRawBuffer(v26, 0LL);
      v29 = AutoGameProfile::GetGameRelatedFromGcsData(
              v28,
              (const unsigned __int16 *)v27,
              (unsigned int)&v37,
              &v40[2],
              v35);
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x239,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v29);
      if ( v41 )
      {
        v30 = *(_QWORD **)v40;
        v31 = *(_QWORD *)&v40[2];
        if ( *(_QWORD *)&v40[2] != **(_QWORD **)v40 )
        {
          CoTaskMemFree(**(LPVOID **)v40);
          *v30 = v31;
        }
      }
      v14 = v37;
    }
    if ( v26 )
      WindowsDeleteString(v26);
    if ( v19 )
      WindowsDeleteString(v19);
  }
  v32 = v12 + v14 + v47;
  wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&string, v32, v15, v16);
  v33 = string;
  if ( string )
  {
    memcpy_s(string, 62LL * v47, Source, 62LL * v47);
    v34 = (char *)v33 + 62 * v47;
    if ( v12 )
    {
      memcpy_s((char *)v33 + 62 * v47, 62LL * v12, v43, 62LL * v12);
      v34 += 62 * v12;
    }
    if ( v14 )
      memcpy_s(v34, 62LL * v14, pv, 62LL * v14);
    *v44 = v32;
    *v45 = (struct KnownGameList::GMRelatedProcess *)v33;
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x240,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)0x8007000ELL);
  }
  CoTaskMemFree(0LL);
  CoTaskMemFree(pv);
  CoTaskMemFree(v43);
  return v4;
}
