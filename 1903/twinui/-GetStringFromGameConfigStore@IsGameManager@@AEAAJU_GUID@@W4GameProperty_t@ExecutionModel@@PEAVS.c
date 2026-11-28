/*
 * XREFs of ?GetStringFromGameConfigStore@IsGameManager@@AEAAJU_GUID@@W4GameProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180188430
 * Callers:
 *     ?CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString@Internal@Windows@@@Z @ 0x18007FF84 (-CheckGameConfigStoreForIsGameFromProcessId@IsGameManager@@AEAAJKPEA_N0PEAKPEAU_GUID@@PEAVString.c)
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180187BA0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18000DF40 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180065258 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$Initialize@$01@String@Internal@Windows@@QEAAJAEAY01$$CBG@Z @ 0x180186CBC (--$Initialize@$01@String@Internal@Windows@@QEAAJAEAY01$$CBG@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x180186FA8 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ??1?$unique_ptr@$$BY0A@U_GUID@@U?$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ @ 0x1801870B8 (--1-$unique_ptr@$$BY0A@U_GUID@@U-$default_delete@$$BY0A@U_GUID@@@wistd@@@wistd@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801886A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 *     ?TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z @ 0x180189A6C (-TrimEnd@String@Internal@Windows@@QEBAJAEBV123@PEAV123@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=4
__int64 __fastcall IsGameManager::GetStringFromGameConfigStore(
        IsGameManager *this,
        _GUID *gameId,
        unsigned int gameProperty,
        Windows::Internal::String *pwsString)
{
  int v8; // eax
  unsigned int v9; // r8d
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *unique; // rax
  wchar_t *value; // rbx
  unsigned int v12; // ebx
  HRESULT v13; // eax
  void *v14; // rcx
  unsigned int v15; // edx
  HRESULT v16; // eax
  unsigned int v17; // edx
  unsigned int bufferLen[4]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 trimChars; // [rsp+40h] [rbp-C0h] OVERLAPPED BYREF
  Windows::Internal::String trimmedString; // [rsp+50h] [rbp-B0h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > pBuffer; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  wchar_t wzBuffer[128]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v23 = -2LL;
  memset_0(wzBuffer, 0, sizeof(wzBuffer));
  bufferLen[0] = 256;
  pBuffer.__ptr_.__value_ = 0LL;
  Windows::Internal::String::Release(pwsString);
  trimChars = (__int128)*gameId;
  v8 = ((__int64 (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, _QWORD, wchar_t *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
         this->_spGameConfigStore._Myptr,
         &trimChars,
         gameProperty,
         wzBuffer,
         bufferLen);
  v9 = bufferLen[0] >> 1;
  bufferLen[0] = 2 * (bufferLen[0] >> 1);
  if ( v8 != -2147024774 )
  {
    if ( v8 >= 0 )
    {
      v13 = Windows::Internal::String::Initialize(pwsString, wzBuffer, v9);
      v14 = retaddr;
      if ( v13 < 0 )
      {
        v15 = 1343;
        goto LABEL_10;
      }
    }
LABEL_11:
    *(_QWORD *)&trimChars = 0LL;
    trimmedString._hstring = 0LL;
    v16 = Windows::Internal::String::Initialize<2>(
            (Windows::Internal::String *)&trimChars,
            (const wchar_t (*)[2])word_1804C4828);
    v12 = v16;
    if ( v16 >= 0 )
    {
      if ( Windows::Internal::String::TrimEnd(pwsString, (const Windows::Internal::String *)&trimChars, &trimmedString) < 0
        || (v16 = Windows::Internal::String::Initialize(pwsString, &trimmedString._hstring), v12 = v16, v16 >= 0) )
      {
        v12 = 0;
        goto LABEL_18;
      }
      v17 = 1356;
    }
    else
    {
      v17 = 1352;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v17, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v16);
LABEL_18:
    Windows::Internal::String::~String(&trimmedString);
    Windows::Internal::String::~String((Windows::Internal::String *)&trimChars);
    goto LABEL_19;
  }
  unique = wil::make_unique_nothrow<unsigned short [0]>(
             (wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *)&trimChars,
             v9);
  value = unique->__ptr_.__value_;
  unique->__ptr_.__value_ = 0LL;
  pBuffer.__ptr_.__value_ = value;
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *)&trimChars);
  if ( value )
  {
    trimChars = (__int128)*gameId;
    if ( ((int (__fastcall *)(ExecutionModel::IGameConfigStore *, __int128 *, _QWORD, wchar_t *, unsigned int *))this->_spGameConfigStore._Myptr->GetGameProperty)(
           this->_spGameConfigStore._Myptr,
           &trimChars,
           gameProperty,
           value,
           bufferLen) >= 0 )
    {
      v13 = Windows::Internal::String::Initialize(pwsString, value, bufferLen[0] >> 1);
      v14 = retaddr;
      if ( v13 < 0 )
      {
        v15 = 1338;
LABEL_10:
        wil::details::in1diag3::_Log_Hr(v14, v15, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v13);
        goto LABEL_11;
      }
    }
    goto LABEL_11;
  }
  v12 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x535u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    -2147024882);
LABEL_19:
  wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>::~unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]>>((wistd::unique_ptr<_GUID [0],wistd::default_delete<_GUID [0]> > *)&pBuffer);
  return v12;
}
