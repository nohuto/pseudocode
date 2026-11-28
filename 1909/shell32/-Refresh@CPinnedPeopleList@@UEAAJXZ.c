/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1802F9B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180105EE8 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     _alloca_probe @ 0x1801182E0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18019E008 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x1802FA6A0 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  int *v5; // r8
  unsigned int v6; // r12d
  __int16 *v7; // r13
  __int64 v8; // rbx
  __int16 v9; // si
  __int64 v10; // rdx
  __int16 v11; // ax
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r14
  _QWORD *v18; // rax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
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
    v3 = 350LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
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
  v5 = v26;
  v6 = 0;
  v21 = v26;
  v7 = (__int16 *)v26 + 1;
  v8 = 0LL;
  while ( 1 )
  {
    v9 = *(_WORD *)v5;
    v10 = 2LL;
    if ( *(_WORD *)v5 != 92 )
      break;
    if ( v6 == 1023 || (v11 = *v7, *v7 != 59) && v11 != 92 )
    {
      v2 = -2147418113;
      v3 = 374LL;
      goto LABEL_3;
    }
    v25[v8] = v11;
    v12 = 4LL;
    v13 = 2;
    ++v8;
    v10 = 4LL;
LABEL_25:
    v5 = (int *)((char *)v5 + v10);
    v6 += v13;
    v7 = (__int16 *)((char *)v7 + v12);
    v21 = v5;
    if ( v6 >= 0x400 )
      return 0LL;
  }
  if ( v9 != 59 && v9 )
  {
    v25[v8++] = v9;
LABEL_24:
    v12 = 2LL;
    v13 = 1;
    goto LABEL_25;
  }
  if ( v8 <= 0 )
  {
LABEL_23:
    if ( !v9 )
      return 0LL;
    goto LABEL_24;
  }
  v14 = v8;
  if ( v14 >= 1024 )
    _report_rangecheckfailure();
  v25[v14] = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v22,
          (__int64)v25,
          0xFFFFFFFFFFFFFFFFuLL);
  v2 = v15;
  if ( v15 >= 0 )
  {
    v16 = *((_QWORD *)this + 3);
    v17 = v22;
    v22 = 0LL;
    v24 = 0LL;
    v23 = 0LL;
    if ( v16 == *((_QWORD *)this + 5) )
    {
      v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
             (__int64)this + 16,
             v16 + 1);
      if ( v2 < 0 )
      {
        v19 = (unsigned int)v2;
        v20 = 392LL;
        goto LABEL_30;
      }
    }
    v18 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
    if ( v18 )
      *v18 = v17;
    v8 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v5 = v21;
    v10 = 2LL;
    goto LABEL_23;
  }
  v19 = (unsigned int)v15;
  v20 = 391LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)v19);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)v2;
}
