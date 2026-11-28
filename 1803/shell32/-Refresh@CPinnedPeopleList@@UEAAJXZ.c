/*
 * XREFs of ?Refresh@CPinnedPeopleList@@UEAAJXZ @ 0x1800D9E30
 * Callers:
 *     ?GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z @ 0x1800D9DB0 (-GetPinCount@CPinnedPeopleList@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18004AD14 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ @ 0x1800D9F04 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAJXZ.c)
 *     ?GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1800D9F30 (-GetString@CDefaultRegistry@@EEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800DF414 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800ECC90 (_alloca_probe.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18027C590 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall CPinnedPeopleList::Refresh(CDefaultRegistry **this)
{
  int v2; // ebx
  CDefaultRegistry *v3; // rcx
  int (*v4)(CDefaultRegistry *__hidden, HKEY, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 *, unsigned int); // rax
  int String; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r15d
  __int64 v12; // rbx
  __int64 v13; // r14
  unsigned __int16 v14; // si
  unsigned __int16 v15; // ax
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  int v18; // eax
  CDefaultRegistry *v19; // rdx
  __int64 v20; // r12
  _QWORD *v21; // rax
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  unsigned __int16 v25[1024]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v26[1024]; // [rsp+860h] [rbp+760h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+F98h]

  v2 = CPinnedPeopleList::_ReleaseAllContacts((CPinnedPeopleList *)this);
  if ( v2 < 0 )
  {
    v7 = 351LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v3 = this[6];
  v4 = *(int (**)(CDefaultRegistry *__hidden, HKEY, const unsigned __int16 *, const unsigned __int16 *, unsigned __int16 *, unsigned int))(*(_QWORD *)v3 + 24LL);
  if ( v4 == CDefaultRegistry::GetString )
    String = CDefaultRegistry::GetString(
               v3,
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
               L"Contacts",
               v26,
               0x400u);
  else
    String = ((__int64 (__fastcall *)(CDefaultRegistry *, __int64, const WCHAR *, const unsigned __int16 *, unsigned __int16 *, int))v4)(
               v3,
               -2147483647LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
               L"Contacts",
               v26,
               1024);
  if ( String < 0 )
    return 0LL;
  memset_0(v25, 0, sizeof(v25));
  v11 = 0;
  v12 = 0LL;
  v13 = 0LL;
  while ( 1 )
  {
    v14 = v26[v13];
    if ( v14 != 92 )
      break;
    if ( v11 == 1023 || (v15 = v26[v13 + 1], v15 != 59) && v15 != 92 )
    {
      v2 = -2147418113;
      v7 = 375LL;
      goto LABEL_8;
    }
    v25[v12++] = v15;
    v16 = 2LL;
LABEL_32:
    v11 += v16;
    v13 += v16;
    v10 = v16;
    if ( v11 >= 0x400 )
      return 0LL;
  }
  if ( v14 != 59 && v14 )
  {
    v25[v12++] = v14;
LABEL_31:
    v16 = 1LL;
    goto LABEL_32;
  }
  if ( v12 <= 0 )
  {
LABEL_30:
    if ( !v14 )
      return 0LL;
    goto LABEL_31;
  }
  v17 = v12;
  if ( v17 >= 1024 )
    _report_rangecheckfailure(v10);
  v25[v17] = 0;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          &v22,
          (__int64)v25,
          0xFFFFFFFFFFFFFFFFuLL);
  v2 = v18;
  if ( v18 < 0 )
  {
    v8 = (unsigned int)v18;
    v9 = 392LL;
    goto LABEL_10;
  }
  v19 = this[3];
  v20 = v22;
  v22 = 0LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( v19 != this[5]
    || (v2 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               this + 2,
               (char *)v19 + 1),
        v2 >= 0) )
  {
    this[3] = (CDefaultRegistry *)((char *)this[3] + 1);
    v21 = (_QWORD *)((char *)this[2] + 8 * ((_QWORD)this[3] - 1));
    if ( v21 )
      *v21 = v20;
    v12 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    goto LABEL_30;
  }
  v8 = (unsigned int)v2;
  v9 = 393LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)v2;
}
