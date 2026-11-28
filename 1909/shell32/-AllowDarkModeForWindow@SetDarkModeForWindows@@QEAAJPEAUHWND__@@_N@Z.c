/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x18004D22C
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18005C590 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_46849123c9c2f4cb6cec2bb232dac491_::operator() @ 0x1800D2FAC (_lambda_46849123c9c2f4cb6cec2bb232dac491_--operator().c)
 *     _lambda_28c7b18974f4074d49972f59621c96f9_::operator() @ 0x180112D3C (_lambda_28c7b18974f4074d49972f59621c96f9_--operator().c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z @ 0x1801C1744 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEAW4PreferredAppMode@@@Z.c)
 *     wil::details::functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f__&_::Run @ 0x1805568A0 (wil--details--functor_wrapper_void__lambda_05ca518d20b8c040a7d7e5094ce7e27f__-_--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x1800304B4 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall SetDarkModeForWindows::AllowDarkModeForWindow(SetDarkModeForWindows *this, HWND a2, char a3)
{
  HWND v3; // rbx
  char v5; // al
  __int64 v6; // rdx
  char v7; // si
  int v8; // eax
  HWND v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  bool v12; // zf
  __int128 v14; // [rsp+20h] [rbp-28h]

  v3 = a2;
  *(_QWORD *)&v14 = a2;
  LOBYTE(a2) = a3;
  v5 = AllowDarkModeForWindow(v3, a2);
  v6 = *((_QWORD *)this + 1);
  v7 = v5;
  BYTE8(v14) = v5;
  v8 = 0;
  if ( v6 == *((_QWORD *)this + 3) )
    v8 = CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::_EnsureCapacity(
           (__int64)this,
           v6 + 1);
  v9 = v3;
  if ( v8 >= 0 )
  {
    ++*((_QWORD *)this + 1);
    v10 = 16LL * *((_QWORD *)this + 1);
    v11 = *(_QWORD *)this - 16LL;
    v12 = v10 + v11 == 0;
    v6 = v10 + v11;
    v9 = v3;
    if ( !v12 )
    {
      v3 = 0LL;
      *(_BYTE *)(v6 + 8) = 0;
      v9 = 0LL;
      *(_OWORD *)v6 = v14;
      v7 = 0;
    }
  }
  if ( v9 )
  {
    LOBYTE(v6) = v7;
    AllowDarkModeForWindow(v3, v6);
  }
  return 0LL;
}
