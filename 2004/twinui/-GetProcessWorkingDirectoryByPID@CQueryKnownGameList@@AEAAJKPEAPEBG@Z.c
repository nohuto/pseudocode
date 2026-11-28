/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18016D628
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x1800448B0 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z @ 0x1801681E8 (-GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        CQueryKnownGameList *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  DWORD v4; // ebp
  __int64 result; // rax
  __int64 v7; // rcx
  size_t v8; // rax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rbx
  int ProcessWorkingDirectoryByPID; // edi
  unsigned __int16 *v12; // rsi
  size_t v13; // rax
  unsigned __int16 *v14; // rdi
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v18; // [rsp+78h] [rbp+20h]

  v4 = a2;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B0,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v7 = *((_QWORD *)this + 94);
  if ( !v7 )
  {
    v17 = 260;
    v10 = 0LL;
    v12 = (unsigned __int16 *)operator new[](0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      operator delete[](0LL);
      v10 = v12;
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(v4, 1, v12, (unsigned __int16 *)&v17);
      if ( ProcessWorkingDirectoryByPID == -2147024774 )
      {
        v13 = 2LL * v17;
        if ( !is_mul_ok(v17, 2uLL) )
          v13 = -1LL;
        v14 = (unsigned __int16 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
        if ( v14 != v12 )
        {
          operator delete[](v12);
          v10 = v14;
        }
        if ( !v10 )
        {
          v15 = 974LL;
LABEL_25:
          ProcessWorkingDirectoryByPID = -2147024882;
          goto LABEL_26;
        }
        ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(v4, 1, v10, (unsigned __int16 *)&v17);
      }
      if ( ProcessWorkingDirectoryByPID >= 0 )
      {
        *a3 = v10;
        goto LABEL_23;
      }
      v15 = 980LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
      goto LABEL_27;
    }
    v15 = 966LL;
    goto LABEL_25;
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             0LL,
             &v17);
  if ( (int)result < 0 )
    return result;
  v8 = 2LL * v17;
  if ( !is_mul_ok(v17, 2uLL) )
    v8 = -1LL;
  v9 = (unsigned __int16 *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v18 = v9;
  if ( v9 )
  {
    ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 94) + 40LL))(
                                     *((_QWORD *)this + 94),
                                     v4,
                                     v9,
                                     &v17);
    if ( ProcessWorkingDirectoryByPID < 0 )
      goto LABEL_27;
    *a3 = v10;
LABEL_23:
    operator delete[](0LL);
    return 0LL;
  }
  ProcessWorkingDirectoryByPID = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B9,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)0x8007000ELL);
LABEL_27:
  operator delete[](v10);
  return (unsigned int)ProcessWorkingDirectoryByPID;
}
