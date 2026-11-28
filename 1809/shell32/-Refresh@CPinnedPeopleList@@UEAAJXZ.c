/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1800B9190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x1800B925C (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x18010DE78 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x180122980 (_alloca_probe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019D628 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  int v2; // ebx
  __int64 v4; // rdx
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // rcx
  int *v8; // r8
  unsigned int v9; // r12d
  __int16 *v10; // r13
  __int64 v11; // rbx
  __int16 v12; // si
  __int64 v13; // rdx
  __int16 v14; // ax
  int v15; // eax
  unsigned __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r14
  _QWORD *v20; // rax
  int *v21; // [rsp+40h] [rbp-C0h]
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  _WORD v25[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v26[512]; // [rsp+860h] [rbp+760h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  v2 = CPinnedPeopleList::_ReleaseAllContacts(this);
  if ( v2 < 0 )
  {
    v4 = 351LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int *, int))(**((_QWORD **)this + 6)
                                                                                          + 24LL))(
         *((_QWORD *)this + 6),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"Contacts",
         v26,
         1024) < 0 )
    return 0LL;
  memset_0(v25, 0, sizeof(v25));
  v8 = v26;
  v9 = 0;
  v21 = v26;
  v10 = (__int16 *)v26 + 1;
  v11 = 0LL;
  while ( 1 )
  {
    v12 = *(_WORD *)v8;
    v13 = 2LL;
    if ( *(_WORD *)v8 != 92 )
      break;
    if ( v9 == 1023 || (v14 = *v10, *v10 != 59) && v14 != 92 )
    {
      v2 = -2147418113;
      v4 = 375LL;
      goto LABEL_6;
    }
    v25[v11] = v14;
    v7 = 4LL;
    v15 = 2;
    ++v11;
    v13 = 4LL;
LABEL_29:
    v8 = (int *)((char *)v8 + v13);
    v9 += v15;
    v10 = (__int16 *)((char *)v10 + v7);
    v21 = v8;
    if ( v9 >= 0x400 )
      return 0LL;
  }
  if ( v12 != 59 && v12 )
  {
    v25[v11++] = v12;
LABEL_28:
    v7 = 2LL;
    v15 = 1;
    goto LABEL_29;
  }
  if ( v11 <= 0 )
  {
LABEL_27:
    if ( !v12 )
      return 0LL;
    goto LABEL_28;
  }
  v16 = v11;
  if ( v16 >= 1024 )
    _report_rangecheckfailure(v7, 2LL);
  v25[v16] = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v22,
          (__int64)v25,
          0xFFFFFFFFFFFFFFFFuLL);
  v2 = v17;
  if ( v17 < 0 )
  {
    v5 = (unsigned int)v17;
    v6 = 392LL;
    goto LABEL_8;
  }
  v18 = *((_QWORD *)this + 3);
  v19 = v22;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( v18 != *((_QWORD *)this + 5)
    || (v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (char *)this + 16,
               v18 + 1),
        v2 >= 0) )
  {
    v20 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
    if ( v20 )
      *v20 = v19;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v8 = v21;
    v13 = 2LL;
    goto LABEL_27;
  }
  v5 = (unsigned int)v2;
  v6 = 393LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)v5);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)v2;
}
