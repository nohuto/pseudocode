/*
 * XREFs of _lambda_f5b7ebab7bb1be6c823c8ddb253b69b9_::operator() @ 0x18021E404
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_f5b7ebab7bb1be6c823c8ddb253b69b9___ @ 0x18021DE90 (IterateOverStorageProviderCustomStatesPropDesc__lambda_f5b7ebab7bb1be6c823c8ddb253b69b9___.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800633F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18019AF68 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall lambda_f5b7ebab7bb1be6c823c8ddb253b69b9_::operator()(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _WORD v9[12]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = *a2;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  v9[0] = 0;
  v11 = -1LL;
  v12 = -1LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _WORD *, _QWORD, __int64 *))(*(_QWORD *)v2 + 176LL))(v2, v9, 0LL, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
             (__int64)v7,
             (__int64)L"%s%s",
             *(_QWORD *)(a1 + 8),
             v10);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 308LL;
        goto LABEL_8;
      }
    }
    else
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v7,
             v10,
             0xFFFFFFFFFFFFFFFFuLL);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 303LL;
        goto LABEL_8;
      }
    }
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 299LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v5;
}
