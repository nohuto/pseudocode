/*
 * XREFs of sub_1800862B4 @ 0x1800862B4
 * Callers:
 *     sub_180085F00 @ 0x180085F00 (sub_180085F00.c)
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18008630C @ 0x18008630C (sub_18008630C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E9CB0 @ 0x1801E9CB0 (sub_1801E9CB0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800862B4(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  int v7; // ebx
  int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = 0LL;
  *a3 = 0;
  if ( !(unsigned __int8)sub_18008630C() )
    return 2147943568LL;
  v11 = 0LL;
  v7 = sub_1801E9CB0(a1, &v11);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v11 + 40LL))(v11, a2);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 168LL))(v11, a3);
      v7 = v8;
      if ( v8 >= 0 )
      {
        v7 = 0;
        goto LABEL_10;
      }
      v9 = 51;
    }
    else
    {
      v9 = 50;
    }
    sub_18006CA9C((int)retaddr, v9, (int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h", v8);
  }
LABEL_10:
  v10 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
