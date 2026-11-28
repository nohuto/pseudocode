/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x1800D70B0
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x1800D6C00 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_0171a4eded2fb56de27012019a6b6dc2_::operator() @ 0x1800EAA94 (_lambda_0171a4eded2fb56de27012019a6b6dc2_--operator().c)
 *     _lambda_a172ac147581614c2221fc3551f7b417_::operator() @ 0x18011DA04 (_lambda_a172ac147581614c2221fc3551f7b417_--operator().c)
 *     _lambda_ed5d3eb975d81332fd5423395b3fc0e7_::operator() @ 0x18011DB24 (_lambda_ed5d3eb975d81332fd5423395b3fc0e7_--operator().c)
 *     wil::details::functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f__&_::Run @ 0x1805823F0 (wil--details--functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f__-_--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x180099310 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(SetDarkModeForWindows *this, HWND a2, char a3)
{
  HWND v3; // rbx
  char v5; // si
  int v6; // eax
  __int64 v7; // rdx
  HWND v8; // rcx
  _OWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-28h]

  v3 = a2;
  *(_QWORD *)&v11 = a2;
  LOBYTE(a2) = a3;
  v5 = AllowDarkModeForWindow(v3, a2);
  BYTE8(v11) = v5;
  v6 = 0;
  v7 = *((_QWORD *)this + 1);
  if ( v7 == *((_QWORD *)this + 3) )
    v6 = CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
           (__int64)this,
           v7 + 1);
  v8 = v3;
  if ( v6 >= 0 )
  {
    v9 = (_OWORD *)(*(_QWORD *)this + 16 * (*((_QWORD *)this + 1))++);
    if ( v9 )
    {
      *v9 = v11;
      v8 = 0LL;
      v5 = 0;
      v3 = 0LL;
    }
  }
  if ( v8 )
  {
    LOBYTE(v7) = v5;
    AllowDarkModeForWindow(v3, v7);
  }
  return 0LL;
}
