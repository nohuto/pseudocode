/*
 * XREFs of ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x18009C3B4
 * Callers:
 *     ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18009F7A0 (-CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z.c)
 *     _lambda_16c1f1043f259dae8b2efe20f0f94fc0_::operator() @ 0x180119F54 (_lambda_16c1f1043f259dae8b2efe20f0f94fc0_--operator().c)
 *     _lambda_f5f85a18477816394ee67e62345b9850_::operator() @ 0x18011E670 (_lambda_f5f85a18477816394ee67e62345b9850_--operator().c)
 *     ?AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEA_N@Z @ 0x1801BEFD4 (-AllowDarkModeContextMenu@CDefView@@AEAAJPEAVSetDarkModeForWindows@@PEA_N@Z.c)
 *     wil::details::functor_wrapper_void__lambda_866d588e3333d9d30f264f617dcfaf70__&___ptr64_::Run @ 0x18054DF80 (wil--details--functor_wrapper_void__lambda_866d588e3333d9d30f264f617dcfaf70__-___ptr64_--Run.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAJ_K0@Z @ 0x180030968 (-_EnsureCapacity@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPol.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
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
