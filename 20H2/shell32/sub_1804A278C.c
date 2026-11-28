/*
 * XREFs of sub_1804A278C @ 0x1804A278C
 * Callers:
 *     sub_1800CAFC0 @ 0x1800CAFC0 (sub_1800CAFC0.c)
 * Callees:
 *     sub_18006AA68 @ 0x18006AA68 (sub_18006AA68.c)
 *     sub_180070598 @ 0x180070598 (sub_180070598.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804A278C(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  _DWORD *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // r10
  void *v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[8]; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  if ( (unsigned int)sub_180070598(*(_QWORD *)(a2 + 1016)) )
  {
    v12 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a2 + 904))(*(_QWORD *)(a2 + 904), &unk_1805F5A60, &v12) >= 0 )
    {
      v5 = *(_DWORD **)(a1 + 8);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( (int)v5 > 0 )
      {
        v4 = 1;
        sub_18006AA68(a2, 0);
        v6 = *(_DWORD **)(a1 + 8);
        if ( v6 )
          LODWORD(v6) = *v6;
        if ( (int)v6 > 0 )
        {
          v7 = 0LL;
          v8 = (unsigned int)v6;
          do
          {
            v9 = sub_1800A7B40(*(int **)(a1 + 8), v7);
            if ( v9 )
              (*(void (__fastcall **)(__int64, __int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 56LL))(v12, v9, 0LL, v13);
            ++v7;
            --v8;
          }
          while ( v8 );
        }
        sub_18006AA68(a2, 1);
      }
    }
    sub_1800E2310(&v12);
  }
  v10 = *(void **)(a1 + 8);
  if ( v10 )
  {
    sub_1800A7830(v10, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return v4;
}
