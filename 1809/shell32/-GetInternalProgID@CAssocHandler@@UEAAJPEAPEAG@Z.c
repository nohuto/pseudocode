/*
 * XREFs of ?GetInternalProgID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x18001C260
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800117E8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocHandler::GetInternalProgID(CAssocHandler *this, unsigned __int16 **a2)
{
  __int64 result; // rax
  __int64 v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) == 3 )
  {
    v4 = *((_QWORD *)this + 7);
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (__int64)&v8,
           (__int64)L"Applications\\%s",
           v4);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x610,
        (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
        (const char *)(unsigned int)v5,
        (int)v8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
      return v6;
    }
    v7 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  }
  else
  {
    result = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 2) + 32LL))((char *)this - 16);
    if ( (int)result < 0 )
      return result;
  }
  return 0LL;
}
