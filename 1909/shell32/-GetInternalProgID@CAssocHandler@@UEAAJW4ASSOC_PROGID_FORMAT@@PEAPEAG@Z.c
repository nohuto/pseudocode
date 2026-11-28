/*
 * XREFs of ?GetInternalProgID@CAssocHandler@@UEAAJW4ASSOC_PROGID_FORMAT@@PEAPEAG@Z @ 0x180010BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019F74 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::GetInternalProgID(__int64 a1, char a2, _QWORD *a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( (a2 & 1) != 0 || *(char *)(a1 + 24) < 0 )
  {
    v5 = *(_QWORD *)(a1 + 56);
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           &v9,
           L"Applications\\%s",
           v5);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x571,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v6,
        v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
      return v7;
    }
    v8 = v9;
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    *a3 = v8;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v9);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)(a1 - 16) + 32LL))(a1 - 16, a3);
    if ( (int)result < 0 )
      return result;
  }
  return 0LL;
}
