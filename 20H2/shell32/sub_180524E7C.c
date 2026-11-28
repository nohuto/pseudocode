/*
 * XREFs of sub_180524E7C @ 0x180524E7C
 * Callers:
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 * Callees:
 *     sub_18002F98C @ 0x18002F98C (sub_18002F98C.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 *     memmove @ 0x18012D8E3 (memmove.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180229378 @ 0x180229378 (sub_180229378.c)
 *     sub_180239F68 @ 0x180239F68 (sub_180239F68.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 *     sub_180525174 @ 0x180525174 (sub_180525174.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180524E7C(__int64 a1, __int64 a2, __int64 a3, char **a4)
{
  unsigned __int64 v7; // rdi
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  BSTR *v11; // rax
  int v12; // eax
  int v13; // eax
  int v14; // edx
  unsigned __int64 v15; // rbx
  _WORD *v16; // r14
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // [rsp+28h] [rbp-59h]
  __int16 v23; // [rsp+38h] [rbp-49h] BYREF
  BSTR v24; // [rsp+40h] [rbp-41h] BYREF
  void *v25; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-31h]
  __int64 v27; // [rsp+58h] [rbp-29h]
  void *v28; // [rsp+60h] [rbp-21h] BYREF
  __int64 v29; // [rsp+68h] [rbp-19h]
  __int64 v30; // [rsp+70h] [rbp-11h]
  wchar_t *Str[3]; // [rsp+78h] [rbp-9h] BYREF
  BSTR bstrString; // [rsp+90h] [rbp+Fh] BYREF
  void *v33[4]; // [rsp+98h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+E0h] [rbp+5Fh]

  v33[3] = (void *)-2LL;
  *a4 = 0LL;
  v7 = -1LL;
  if ( (*(int (__fastcall **)(_QWORD, __int16 *))(MEMORY[0] + 152LL))(0LL, &v23) < 0 || v23 != -1 )
    sub_180524954();
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  sub_1800B14A0((__int64)&v28);
  v29 = -1LL;
  v30 = -1LL;
  v8 = sub_180525174(a1, &v28);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memset(v33, 0, 24);
    v10 = sub_18002F98C((__int64)v33, (__int64)L"%s\\%s", v28, a2);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_18006CA9C((int)retaddr, 90, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v10);
LABEL_34:
      sub_18003E040(v33);
      goto LABEL_35;
    }
    v24 = 0LL;
    v11 = sub_180239F68(&bstrString, (const OLECHAR *)v33[0]);
    v9 = (*(__int64 (__fastcall **)(_QWORD, BSTR, BSTR *))(MEMORY[0] + 168LL))(0LL, *v11, &v24);
    if ( bstrString )
      SysFreeString(bstrString);
    if ( v9 < 0 )
    {
      sub_18006CA9C((int)retaddr, 94, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v9);
      goto LABEL_32;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v12 = sub_180064BA0((__int64)&v25, (__int64)v24, 0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 < 0 )
    {
      sub_18006CA9C((int)retaddr, 98, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v12);
LABEL_31:
      sub_18003E040(&v25);
LABEL_32:
      if ( v24 )
        SysFreeString(v24);
      goto LABEL_34;
    }
    memset(Str, 0, sizeof(Str));
    if ( a1 == -2147483646 )
    {
      v13 = sub_180064BA0((__int64)Str, (__int64)L"HKLM\\", 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 105;
        goto LABEL_28;
      }
    }
    else
    {
      v13 = sub_180064BA0((__int64)Str, (__int64)L"HKU\\", 0xFFFFFFFFFFFFFFFFuLL);
      v9 = v13;
      if ( v13 < 0 )
      {
        v14 = 109;
        goto LABEL_28;
      }
    }
    sub_1800BBEB0(&v25);
    v15 = 0LL;
    v16 = v25;
    v17 = v26;
    if ( !v26 )
      goto LABEL_24;
    do
    {
      if ( !wcschr(Str[0], v16[v15]) )
        break;
      ++v15;
    }
    while ( v15 < v17 );
    if ( v15 )
    {
      v18 = v17 - v15;
      memmove(v16, &v16[v15], 2 * v18 + 2);
      v26 = v18;
    }
    else
    {
LABEL_24:
      sub_180524954();
    }
    do
      ++v7;
    while ( v16[v7] );
    v13 = sub_180062A10(v20, v19, v16, v7, v22, a4);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v9 = 0;
      goto LABEL_30;
    }
    v14 = 115;
LABEL_28:
    sub_18006CA9C((int)retaddr, v14, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v13);
LABEL_30:
    sub_18003E040((void **)Str);
    goto LABEL_31;
  }
  sub_18006CA9C((int)retaddr, 86, (int)"onecore\\shell\\lib\\userchoicehelpers\\userchoicecore.cpp", v8);
LABEL_35:
  sub_18003E040(&v28);
  return (unsigned int)v9;
}
