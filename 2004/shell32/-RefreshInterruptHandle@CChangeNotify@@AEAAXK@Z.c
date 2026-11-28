/*
 * XREFs of ?RefreshInterruptHandle@CChangeNotify@@AEAAXK@Z @ 0x18027EB68
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180062910 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801B904C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x18027CC14 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x18027F6C0 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CChangeNotify::RefreshInterruptHandle(CChangeNotify *this, int a2, __int64 a3, const char *a4)
{
  __int64 *v5; // rsi
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  char *v14; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v18; // [rsp+48h] [rbp-28h]
  __int64 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( a2 == -1 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      4585LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      a4);
    __debugbreak();
  }
  v14 = (char *)this + 64;
  v15 = 0LL;
  v5 = 0LL;
  v17 = 0LL;
  v6 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  while ( (unsigned int)CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v14) )
  {
    v16 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v15 + 8),
                &v16) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v16 + 96LL))(v16) == a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 104LL))(v16);
      v7 = v16;
      v13 = v16;
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
      if ( v6 != v20
        || (v8 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   (__int64)&v17,
                   v6 + 1),
            v6 = v18,
            v5 = v17,
            v8 >= 0) )
      {
        v18 = ++v6;
        v9 = &v5[v6 - 1];
        if ( v9 )
        {
          *v9 = 0LL;
          if ( v9 != &v13 )
          {
            *v9 = v7;
            v13 = 0LL;
          }
        }
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  }
  v10 = 0;
  if ( v6 )
  {
    v11 = 0LL;
    do
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5[v11] + 112LL))(v5[v11], 0LL);
      v11 = ++v10;
    }
    while ( v10 < v6 );
  }
  if ( v5 )
  {
    if ( v6 )
    {
      v12 = v5;
      do
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12++);
        --v6;
      }
      while ( v6 );
    }
    CoTaskMemFree(v5);
  }
}
