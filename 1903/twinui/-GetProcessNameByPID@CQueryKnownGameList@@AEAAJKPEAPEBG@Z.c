/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180082CBC
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180082C20 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180082D88 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(
        CQueryKnownGameList *this,
        __int64 pid,
        wchar_t **ppwszProcessName)
{
  unsigned int v4; // ebp
  KnownGameList::IQueryHelper *ptr; // rcx
  wchar_t *v7; // rbx
  wchar_t *v8; // rsi
  HRESULT ProcessImageInfoByPID; // edi
  __int64 result; // rax
  unsigned __int64 v11; // rax
  wchar_t *v12; // rax
  unsigned __int64 v13; // rax
  wchar_t *v14; // rdi
  unsigned int v15; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int bufSize; // [rsp+70h] [rbp+18h] BYREF
  std::unique_ptr<unsigned short [0]> wszProcessName; // [rsp+78h] [rbp+20h]

  v4 = pid;
  if ( !ppwszProcessName )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x364u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  ptr = this->_spIQueryHelper.ptr_;
  if ( !ptr )
  {
    bufSize = 260;
    v7 = 0LL;
    v8 = (wchar_t *)operator new[](0x208uLL, &std::nothrow);
    if ( v8 )
    {
      operator delete[](0LL);
      v7 = v8;
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, v8, &bufSize, 0LL, 0LL);
      if ( ProcessImageInfoByPID != -2147024774 )
      {
LABEL_5:
        if ( ProcessImageInfoByPID >= 0 )
        {
          *ppwszProcessName = v7;
LABEL_7:
          operator delete[](0LL);
          return 0LL;
        }
        v15 = 900;
        goto LABEL_28;
      }
      v13 = 2LL * bufSize;
      if ( !is_mul_ok(bufSize, 2uLL) )
        v13 = -1LL;
      v14 = (wchar_t *)operator new[](v13, &std::nothrow);
      if ( v14 != v8 )
      {
        operator delete[](v8);
        v7 = v14;
      }
      if ( v7 )
      {
        ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, v7, &bufSize, 0LL, 0LL);
        goto LABEL_5;
      }
      v15 = 896;
    }
    else
    {
      v15 = 890;
    }
    ProcessImageInfoByPID = -2147024882;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      ProcessImageInfoByPID);
    goto LABEL_29;
  }
  result = ((__int64 (__fastcall *)(KnownGameList::IQueryHelper *, __int64, _QWORD, unsigned int *))ptr->GetProcessNameByPID)(
             ptr,
             pid,
             0LL,
             &bufSize);
  if ( (int)result >= 0 )
  {
    v11 = 2LL * bufSize;
    if ( !is_mul_ok(bufSize, 2uLL) )
      v11 = -1LL;
    v12 = (wchar_t *)operator new[](v11, &std::nothrow);
    v7 = v12;
    wszProcessName._Myptr = v12;
    if ( v12 )
    {
      ProcessImageInfoByPID = this->_spIQueryHelper.ptr_->GetProcessNameByPID(
                                this->_spIQueryHelper.ptr_,
                                v4,
                                v12,
                                &bufSize);
      if ( ProcessImageInfoByPID >= 0 )
      {
        *ppwszProcessName = v7;
        goto LABEL_7;
      }
    }
    else
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x36Du,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024882);
    }
LABEL_29:
    operator delete[](v7);
    return (unsigned int)ProcessImageInfoByPID;
  }
  return result;
}
