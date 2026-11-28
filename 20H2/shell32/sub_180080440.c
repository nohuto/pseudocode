/*
 * XREFs of sub_180080440 @ 0x180080440
 * Callers:
 *     sub_180080118 @ 0x180080118 (sub_180080118.c)
 *     sub_180080860 @ 0x180080860 (sub_180080860.c)
 *     sub_180229DB0 @ 0x180229DB0 (sub_180229DB0.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180080440(
        __int64 (__fastcall ***a1)(_QWORD, void *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        _QWORD *a4)
{
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, HSTRING, _QWORD); // r15
  unsigned __int64 v11; // rdi
  HRESULT v12; // eax
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, _QWORD, _QWORD *); // rcx
  __int64 v15; // rcx
  int v17; // r9d
  int v18; // edx
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+48h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+40h]

  *a4 = 0LL;
  v22 = 0LL;
  v7 = (**a1)(a1, &unk_1805F6C58, &v22);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_18006CA9C((int)retaddr, 38, (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v7);
    goto LABEL_13;
  }
  v21 = 0LL;
  v9 = v22;
  v10 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v22 + 48LL);
  string = 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    sub_1801DF844(2147942934LL);
    __debugbreak();
  }
  if ( (int)v11 + 1 < (unsigned int)v11 )
  {
    sub_1801DF844(2147942934LL);
    __debugbreak();
  }
  v12 = WindowsCreateStringReference(a2, v11, &hstringHeader, &string);
  if ( v12 < 0 )
  {
    sub_1801DF844((unsigned int)v12);
    __debugbreak();
  }
  v13 = v10(v9, string, &v21);
  v8 = v13;
  if ( v13 < 0 )
  {
    v17 = v13;
    v18 = 40;
  }
  else
  {
    v8 = (**v21)(v21, a3, a4);
    if ( (unsigned int)(v8 + 2147467263) <= 1 )
      goto LABEL_11;
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_11;
    }
    v17 = v8;
    v18 = 43;
  }
  sub_18006CA9C((int)retaddr, v18, (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v17);
LABEL_11:
  v14 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v14)[2])(v14);
  }
LABEL_13:
  v15 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
