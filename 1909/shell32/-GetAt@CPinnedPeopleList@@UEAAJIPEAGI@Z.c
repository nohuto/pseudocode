/*
 * XREFs of ?GetAt@CPinnedPeopleList@@UEAAJIPEAGI@Z @ 0x1802F92F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000F604 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18009B410 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedPeopleList::GetAt(CPinnedPeopleList *this, unsigned int a2, char *a3, unsigned int a4)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rsi
  __int64 v8; // rax
  int v9; // eax
  int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  int v16[2]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v17[3]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a4;
  v6 = a2;
  EnterCriticalSection(&CPinnedPeopleList::s_registryLock);
  v8 = *(_QWORD *)this;
  *(_QWORD *)v16 = &CPinnedPeopleList::s_registryLock;
  v9 = (*(__int64 (__fastcall **)(CPinnedPeopleList *))(v8 + 96))(this);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 208LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
      (const char *)v11);
    goto LABEL_9;
  }
  v10 = -2147316575;
  if ( v6 >= *((_QWORD *)this + 3) )
    goto LABEL_7;
  v13 = *((_QWORD *)this + 2);
  memset(v17, 0, sizeof(v17));
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17,
          *(_QWORD *)(v13 + 8 * v6),
          0xFFFFFFFFFFFFFFFFuLL);
  v10 = v14;
  if ( v14 >= 0 )
  {
    v10 = StringCchCopyW(a3, v5, (char *)v17[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    if ( v10 >= 0 )
      goto LABEL_9;
LABEL_7:
    v11 = (unsigned int)v10;
    v12 = 219LL;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD7,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\pinnedpeople.cpp",
    (const char *)(unsigned int)v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)v16);
  return (unsigned int)v10;
}
