/*
 * XREFs of _lambda_cdd0359b2264482e2092283b4ac0691c_::operator() @ 0x18011B908
 * Callers:
 *     IterateOverStorageProviderCustomStatesPropDesc__lambda_cdd0359b2264482e2092283b4ac0691c___ @ 0x18011B4E4 (IterateOverStorageProviderCustomStatesPropDesc__lambda_cdd0359b2264482e2092283b4ac0691c___.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180199224 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 */

__int64 __fastcall lambda_cdd0359b2264482e2092283b4ac0691c_::operator()(__int64 a1, __int64 *a2)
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
             v7,
             L"%s%s",
             *(_QWORD *)(a1 + 8),
             v10);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 338LL;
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
        v6 = 333LL;
        goto LABEL_8;
      }
    }
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 329LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return v5;
}
