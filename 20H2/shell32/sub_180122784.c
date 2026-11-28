/*
 * XREFs of sub_180122784 @ 0x180122784
 * Callers:
 *     sub_180122A44 @ 0x180122A44 (sub_180122A44.c)
 * Callees:
 *     sub_180047E44 @ 0x180047E44 (sub_180047E44.c)
 *     sub_18009FF40 @ 0x18009FF40 (sub_18009FF40.c)
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     sub_1800CDE94 @ 0x1800CDE94 (sub_1800CDE94.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     atexit @ 0x180111EAC (atexit.c)
 *     _Init_thread_footer @ 0x180112138 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1801121A0 (_Init_thread_header.c)
 *     sub_180121B3C @ 0x180121B3C (sub_180121B3C.c)
 *     sub_180121DA8 @ 0x180121DA8 (sub_180121DA8.c)
 *     sub_180121E98 @ 0x180121E98 (sub_180121E98.c)
 *     sub_180121F38 @ 0x180121F38 (sub_180121F38.c)
 *     sub_1801222FC @ 0x1801222FC (sub_1801222FC.c)
 *     sub_180122C1C @ 0x180122C1C (sub_180122C1C.c)
 *     sub_180122CE4 @ 0x180122CE4 (sub_180122CE4.c)
 *     sub_180123A3C @ 0x180123A3C (sub_180123A3C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180122784(_WORD *Src, _WORD *a2, BOOL *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rcx
  BOOL v9; // edi
  __int64 v10; // rdx
  __int64 result; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v15[24]; // [rsp+28h] [rbp-C0h] BYREF
  char v16; // [rsp+40h] [rbp-A8h]
  _BYTE *v17; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v18[3]; // [rsp+50h] [rbp-98h] BYREF
  char v19; // [rsp+68h] [rbp-80h]
  char v20[32]; // [rsp+70h] [rbp-78h] BYREF
  char v21[32]; // [rsp+90h] [rbp-58h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  *a3 = 0;
  v6 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
  sub_1800CDE94(&stru_1806D8B90, &v14);
  try
  {
    if ( dword_1806D8B98 > *(_DWORD *)(v6 + 4) )
    {
      Init_thread_header(&dword_1806D8B98);
      if ( dword_1806D8B98 == -1 )
      {
        v12 = (_QWORD *)sub_1800A002C(0x58uLL);
        *v12 = v12;
        v12[1] = v12;
        qword_1806D8BA8 = (__int64)v12;
        qword_1806D8BB8 = 0LL;
        xmmword_1806D8BC0 = 0LL;
        sub_180122CE4(&qword_1806D8BB8, 16LL);
        v13 = qword_1806D8BB8;
        memset64((void *)qword_1806D8BB8, (unsigned __int64)v12, 0x10uLL);
        *(_QWORD *)&xmmword_1806D8BC0 = v13 + 128;
        qword_1806D8BD0 = 7LL;
        qword_1806D8BD8 = 8LL;
        dword_1806D8BA0 = 1065353216;
        atexit(sub_18013EB90);
        Init_thread_footer(&dword_1806D8B98);
      }
    }
    sub_18009FF40(v20, Src);
    sub_18009FF40(v21, a2);
    sub_180123A3C(v7, &v17, v20);
    if ( v17 == (_BYTE *)qword_1806D8BA8 )
    {
      sub_180122C1C(v18, a2);
      if ( v19 )
      {
        v17 = v15;
        v15[0] = 0;
        v16 = 0;
        sub_180121B3C((__int64)v15, v18);
        v16 = 1;
        v9 = sub_1801222FC((__int64)Src, v10, (__int64)v15) != 0;
      }
      else
      {
        v9 = 1;
      }
      *a3 = v9;
      *(_DWORD *)sub_180121F38(v8, (__int64)v20) = v9;
      sub_180121DA8((__int64)v18);
    }
    else
    {
      *a3 = *((_DWORD *)v17 + 20);
    }
    sub_180121E98(v20);
    sub_180047E44(&v14);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)sub_1801DFE50(
                           retaddr,
                           450LL,
                           "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp");
  }
  return result;
}
