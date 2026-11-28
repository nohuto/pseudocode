/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x18032BE70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180083F88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A56E0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180111928 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     _alloca_probe @ 0x18012BE70 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801BFE24 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x18032CA34 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPinnedPeopleList::Refresh(CPinnedPeopleList *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  unsigned int v5; // r12d
  __int64 v6; // rbx
  __int64 v7; // r8
  unsigned __int16 *v8; // r13
  unsigned __int16 v9; // si
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r14
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  unsigned __int16 v22[1024]; // [rsp+60h] [rbp-A0h] BYREF
  int v23[512]; // [rsp+860h] [rbp+760h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  v2 = CPinnedPeopleList::_ReleaseAllContacts(this);
  if ( (v2 & 0x80000000) == 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, int *, int))(**((_QWORD **)this + 6)
                                                                                            + 24LL))(
           *((_QWORD *)this + 6),
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
           L"Contacts",
           v23,
           1024) >= 0 )
    {
      memset_0(v22, 0, sizeof(v22));
      v5 = 0;
      v6 = 0LL;
      v7 = 0LL;
      v18 = 0LL;
      v8 = (unsigned __int16 *)v23 + 1;
      do
      {
        v9 = *((_WORD *)v23 + v7);
        if ( v9 == 92 )
        {
          if ( v5 == 1023 || (v10 = *v8, *v8 != 59) && v10 != 92 )
          {
            v2 = -2147418113;
            v3 = 374LL;
            goto LABEL_3;
          }
          v22[v6++] = v10;
          v11 = 2LL;
          v12 = 4LL;
        }
        else
        {
          if ( v9 == 59 || !v9 )
          {
            if ( v6 > 0 )
            {
              v13 = v6;
              if ( v13 >= 1024 )
                _report_rangecheckfailure();
              v22[v13] = 0;
              v19 = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)&v19,
                      v22,
                      0xFFFFFFFFFFFFFFFFuLL);
              v2 = v14;
              if ( v14 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x187,
                  (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
                  (const char *)(unsigned int)v14);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                return v2;
              }
              v15 = v19;
              v19 = 0LL;
              v21 = 0LL;
              v20 = 0LL;
              v16 = *((_QWORD *)this + 3);
              if ( v16 == *((_QWORD *)this + 5) )
              {
                v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                       (__int64)this + 16,
                       v16 + 1);
                if ( (v2 & 0x80000000) != 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x188,
                    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
                    (const char *)v2);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                  return v2;
                }
              }
              v17 = (_QWORD *)(*((_QWORD *)this + 2) + 8 * (*((_QWORD *)this + 3))++);
              if ( v17 )
                *v17 = v15;
              v6 = 0LL;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
              v7 = v18;
            }
            if ( !v9 )
              return 0LL;
          }
          else
          {
            v22[v6++] = v9;
          }
          v12 = 2LL;
          v11 = 1LL;
        }
        v5 += v11;
        v8 = (unsigned __int16 *)((char *)v8 + v12);
        v7 += v11;
        v18 = v7;
      }
      while ( v5 < 0x400 );
    }
    return 0LL;
  }
  else
  {
    v3 = 350LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      (const char *)v2);
    return v2;
  }
}
