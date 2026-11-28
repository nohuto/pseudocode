/*
 * XREFs of sub_1800354B0 @ 0x1800354B0
 * Callers:
 *     sub_180035480 @ 0x180035480 (sub_180035480.c)
 * Callees:
 *     sub_180033E88 @ 0x180033E88 (sub_180033E88.c)
 *     sub_180033EC0 @ 0x180033EC0 (sub_180033EC0.c)
 *     sub_1800358E4 @ 0x1800358E4 (sub_1800358E4.c)
 *     sub_18003595C @ 0x18003595C (sub_18003595C.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800354B0(__int64 a1, const IID *a2, void **a3)
{
  int v6; // edi
  int v7; // eax
  __int64 v8; // rax
  void *v9; // rbx
  __int64 (__fastcall ***v11)(_QWORD, const IID *, void **); // rcx
  LPVOID lpMem; // [rsp+28h] [rbp-40h]

  *a3 = 0LL;
  v6 = 1;
  if ( dword_1806D5520 != -1 )
  {
    v7 = sub_18003595C(dword_1806D5520);
    v6 = v7;
    if ( v7 < 0 )
    {
      v6 = 1;
    }
    else
    {
      if ( !v7 )
      {
        *a3 = 0LL;
        v11 = (__int64 (__fastcall ***)(_QWORD, const IID *, void **))*((_QWORD *)lpMem + 4);
        if ( v11 )
          v6 = (**v11)(v11, a2, a3);
        else
          v6 = 1;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 2, 0xFFFFFFFF) == 1 )
        sub_180111ECC(lpMem);
    }
  }
  if ( v6 == 1 )
  {
    if ( a1 )
    {
      return (unsigned int)-2147221232;
    }
    else
    {
      v8 = sub_180040F50(0x48uLL);
      v9 = (void *)v8;
      if ( v8 )
      {
        *(_DWORD *)(v8 + 60) = 0;
        *(_QWORD *)v8 = off_18058AD78;
        *(_QWORD *)(v8 + 8) = off_18058AD50;
        *(_DWORD *)(v8 + 16) = 1;
        *(_QWORD *)(v8 + 64) = 0LL;
        *(_QWORD *)(v8 + 40) = 0LL;
        *(_QWORD *)(v8 + 48) = 0LL;
        *(_DWORD *)(v8 + 56) = 0;
      }
      else
      {
        v9 = 0LL;
      }
      if ( v9 )
      {
        v6 = sub_180033E88((__int64)v9);
        if ( v6 >= 0 )
          v6 = QISearch(v9, &stru_18058AE30, a2, a3);
        sub_180033EC0((volatile signed __int32 *)v9);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v6;
}
