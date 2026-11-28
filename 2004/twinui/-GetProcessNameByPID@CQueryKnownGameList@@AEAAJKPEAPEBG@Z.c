/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180043A2C
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180043950 (-GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z @ 0x180043AFC (-GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8464 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(
        CQueryKnownGameList *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  DWORD v4; // ebp
  __int64 v6; // rcx
  unsigned __int16 *v7; // rbx
  unsigned __int16 *v8; // rsi
  int ProcessImageInfoByPID; // edi
  __int64 result; // rax
  unsigned __int64 v11; // rax
  unsigned __int16 *v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int16 *v14; // rdi
  __int64 v15; // rdx
  unsigned int *v16; // [rsp+28h] [rbp-30h]
  unsigned int *v17; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v19; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 *v20; // [rsp+78h] [rbp+20h]

  v4 = a2;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x364,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v6 = *((_QWORD *)this + 94);
  if ( !v6 )
  {
    v19 = 260;
    v7 = 0LL;
    v8 = (unsigned __int16 *)operator new[](0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      operator delete[](0LL);
      v7 = v8;
      ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, v8, (unsigned __int16 *)&v19, 0LL, 0LL, v16);
      if ( ProcessImageInfoByPID != -2147024774 )
      {
LABEL_5:
        if ( ProcessImageInfoByPID >= 0 )
        {
          *a3 = v7;
LABEL_7:
          operator delete[](0LL);
          return 0LL;
        }
        v15 = 900LL;
        goto LABEL_28;
      }
      v13 = 2LL * v19;
      if ( !is_mul_ok(v19, 2uLL) )
        v13 = -1LL;
      v14 = (unsigned __int16 *)operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
      if ( v14 != v8 )
      {
        operator delete[](v8);
        v7 = v14;
      }
      if ( v7 )
      {
        ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(v4, v7, (unsigned __int16 *)&v19, 0LL, 0LL, v17);
        goto LABEL_5;
      }
      v15 = 896LL;
    }
    else
    {
      v15 = 890LL;
    }
    ProcessImageInfoByPID = -2147024882;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)ProcessImageInfoByPID);
    goto LABEL_29;
  }
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned int *))(*(_QWORD *)v6 + 24LL))(
             v6,
             a2,
             0LL,
             &v19);
  if ( (int)result >= 0 )
  {
    v11 = 2LL * v19;
    if ( !is_mul_ok(v19, 2uLL) )
      v11 = -1LL;
    v12 = (unsigned __int16 *)operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v12;
    v20 = v12;
    if ( v12 )
    {
      ProcessImageInfoByPID = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 94) + 24LL))(
                                *((_QWORD *)this + 94),
                                v4,
                                v12,
                                &v19);
      if ( ProcessImageInfoByPID >= 0 )
      {
        *a3 = v7;
        goto LABEL_7;
      }
    }
    else
    {
      ProcessImageInfoByPID = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36D,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
    }
LABEL_29:
    operator delete[](v7);
    return (unsigned int)ProcessImageInfoByPID;
  }
  return result;
}
