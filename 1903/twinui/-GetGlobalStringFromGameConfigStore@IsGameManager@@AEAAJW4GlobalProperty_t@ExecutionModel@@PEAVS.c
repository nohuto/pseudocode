/*
 * XREFs of ?GetGlobalStringFromGameConfigStore@IsGameManager@@AEAAJW4GlobalProperty_t@ExecutionModel@@PEAVString@Internal@Windows@@@Z @ 0x180187F98
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180187BA0 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180184740 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ??$make_unique_nothrow@$$BY0A@G@wil@@YA?AV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@_K@Z @ 0x180186FA8 (--$make_unique_nothrow@$$BY0A@G@wil@@YA-AV-$unique_ptr@$$BY0A@GU-$default_delete@$$BY0A@G@wistd@.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x1801886A0 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IsGameManager::GetGlobalStringFromGameConfigStore(
        IsGameManager *this,
        ExecutionModel::GlobalProperty_t pwsString,
        Windows::Internal::String *globalProperty)
{
  int v5; // eax
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > *unique; // rax
  wchar_t *value; // rbx
  wchar_t *v8; // rcx
  unsigned int v9; // edi
  HRESULT v10; // eax
  void *v11; // rcx
  unsigned int v12; // edx
  unsigned int length[2]; // [rsp+38h] [rbp-D0h] BYREF
  wistd::unique_ptr<unsigned short [0],wistd::default_delete<unsigned short [0]> > pBuffer; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *v16; // [rsp+48h] [rbp-C0h]
  wchar_t wzBuffer[128]; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+180h] [rbp+78h]

  *(_QWORD *)wzBuffer = -2LL;
  memset_0(&wzBuffer[4], 0, 0x100uLL);
  length[0] = 256;
  v16 = 0LL;
  Windows::Internal::String::Release(globalProperty);
  v5 = this->_spGameConfigStore._Myptr->GetGlobalProperty(
         this->_spGameConfigStore._Myptr,
         Win32_GameModeUserRelatedProcesses,
         (unsigned __int8 *)&wzBuffer[4],
         length);
  if ( v5 != -2147024774 )
  {
    value = 0LL;
    if ( v5 < 0 )
      goto LABEL_13;
    v10 = Windows::Internal::String::Initialize(globalProperty, &wzBuffer[4], length[0]);
    v11 = retaddr;
    if ( v10 >= 0 )
      goto LABEL_13;
    v12 = 1384;
    goto LABEL_12;
  }
  unique = wil::make_unique_nothrow<unsigned short [0]>(&pBuffer, (unsigned __int64)length[0] >> 1);
  value = unique->__ptr_.__value_;
  unique->__ptr_.__value_ = 0LL;
  v16 = value;
  v8 = pBuffer.__ptr_.__value_;
  pBuffer.__ptr_.__value_ = 0LL;
  if ( v8 )
    operator delete[](v8);
  if ( !value )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x55Fu,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      -2147024882);
    goto LABEL_14;
  }
  if ( this->_spGameConfigStore._Myptr->GetGlobalProperty(
         this->_spGameConfigStore._Myptr,
         Win32_GameModeUserRelatedProcesses,
         (unsigned __int8 *)value,
         length) >= 0 )
  {
    v10 = Windows::Internal::String::Initialize(globalProperty, value, length[0]);
    v11 = retaddr;
    if ( v10 < 0 )
    {
      v12 = 1379;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(v11, v12, "shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp", v10);
    }
  }
LABEL_13:
  v9 = 0;
LABEL_14:
  if ( value )
    operator delete[](value);
  return v9;
}
