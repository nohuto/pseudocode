/*
 * XREFs of ?GetProcessParentDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18018D1D4
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081D10 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180082D88 (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetProcessParentDirectoryByPID(
        CQueryKnownGameList *this,
        __int64 pid,
        wchar_t **ppwszParentDirectory)
{
  DWORD v4; // ebp
  __int64 result; // rax
  KnownGameList::IQueryHelper *ptr; // rcx
  unsigned __int64 v8; // rax
  wchar_t *v9; // rax
  wchar_t *v10; // rbx
  HRESULT ProcessImageInfoByPID; // edi
  wchar_t *v12; // rsi
  unsigned __int64 v13; // rax
  wchar_t *v14; // rdi
  unsigned int v15; // edx
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int bufSize; // [rsp+70h] [rbp+18h] BYREF
  std::unique_ptr<unsigned short [0]> wszParentDirectory; // [rsp+78h] [rbp+20h]

  v4 = pid;
  if ( !ppwszParentDirectory )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3DEu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  ptr = this->_spIQueryHelper.ptr_;
  if ( !ptr )
  {
    bufSize = 260;
    v10 = 0LL;
    v12 = (wchar_t *)operator new[](0x208uLL, &std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v10 = v12;
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, 0LL, 0LL, v12, &bufSize);
      if ( ProcessImageInfoByPID == -2147024774 )
      {
        v13 = 2LL * bufSize;
        if ( !is_mul_ok(bufSize, 2uLL) )
          v13 = -1LL;
        v14 = (wchar_t *)operator new[](v13, &std::nothrow);
        if ( v14 != v12 )
        {
          operator delete[](v12);
          v10 = v14;
        }
        if ( !v10 )
        {
          v15 = 1019;
LABEL_25:
          ProcessImageInfoByPID = -2147024882;
          goto LABEL_26;
        }
        ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, 0LL, 0LL, v10, &bufSize);
      }
      if ( ProcessImageInfoByPID >= 0 )
      {
        *ppwszParentDirectory = v10;
        goto LABEL_23;
      }
      v15 = 1023;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        ProcessImageInfoByPID);
      goto LABEL_27;
    }
    v15 = 1012;
    goto LABEL_25;
  }
  result = ((__int64 (__fastcall *)(KnownGameList::IQueryHelper *, __int64, _QWORD, unsigned int *))ptr->GetProcessParentDirectoryByPID)(
             ptr,
             pid,
             0LL,
             &bufSize);
  if ( (int)result < 0 )
    return result;
  v8 = 2LL * bufSize;
  if ( !is_mul_ok(bufSize, 2uLL) )
    v8 = -1LL;
  v9 = (wchar_t *)operator new[](v8, &std::nothrow);
  v10 = v9;
  wszParentDirectory._Myptr = v9;
  if ( v9 )
  {
    ProcessImageInfoByPID = this->_spIQueryHelper.ptr_->GetProcessParentDirectoryByPID(
                              this->_spIQueryHelper.ptr_,
                              v4,
                              v9,
                              &bufSize);
    if ( ProcessImageInfoByPID < 0 )
      goto LABEL_27;
    *ppwszParentDirectory = v10;
LABEL_23:
    operator delete[](0LL);
    return 0LL;
  }
  ProcessImageInfoByPID = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3E7u,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147024882);
LABEL_27:
  operator delete[](v10);
  return (unsigned int)ProcessImageInfoByPID;
}
