/*
 * XREFs of ?RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z @ 0x180257728
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180097990 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180198C7C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019E008 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BF350 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x180255AD0 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x180258088 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::RefreshInterruptHandle(CChangeNotify *this, int a2, __int64 a3, const char *a4)
{
  __int64 *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  __int64 *v13; // rbx
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  char *v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h]
  __int64 v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( a2 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4557LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
      a4);
    __debugbreak();
  }
  v16 = 0LL;
  v5 = 0LL;
  v15 = (char *)this + 64;
  v20 = 0LL;
  v6 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v15) )
  {
    v17 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>((_QWORD *)(v16 + 8), &v17) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17 + 96LL))(v17) == a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 104LL))(v17);
      v7 = v17;
      v14 = v17;
      if ( v17 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      if ( v6 != v21
        || (v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64)&v18,
                   v6 + 1),
            v6 = v19,
            v5 = v18,
            v8 >= 0) )
      {
        v19 = ++v6;
        v9 = &v5[v6 - 1];
        if ( v9 )
        {
          *v9 = 0LL;
          if ( v9 != &v14 )
          {
            v14 = 0LL;
            *v9 = v7;
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  }
  v10 = 0;
  if ( v6 )
  {
    v11 = 0LL;
    do
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5[v11] + 112LL))(v5[v11], 0LL);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4582LL,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\scnotify.cpp",
          (const char *)(unsigned int)v12);
      v11 = ++v10;
    }
    while ( v10 < v6 );
  }
  if ( v5 )
  {
    if ( v6 )
    {
      v13 = v5;
      do
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v13++);
        --v6;
      }
      while ( v6 );
    }
    CoTaskMemFree(v5);
  }
}
