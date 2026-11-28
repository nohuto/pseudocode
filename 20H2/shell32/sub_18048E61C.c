/*
 * XREFs of sub_18048E61C @ 0x18048E61C
 * Callers:
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 * Callees:
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048C744 @ 0x18048C744 (sub_18048C744.c)
 *     sub_18048C798 @ 0x18048C798 (sub_18048C798.c)
 *     sub_18048C8FC @ 0x18048C8FC (sub_18048C8FC.c)
 *     sub_18055A8A0 @ 0x18055A8A0 (sub_18055A8A0.c)
 *     sub_18055AA1C @ 0x18055AA1C (sub_18055AA1C.c)
 */

__int64 __fastcall sub_18048E61C(ITEMIDLIST *Src, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  _QWORD *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v10; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v11[14]; // [rsp+40h] [rbp-98h] BYREF

  if ( (unsigned int)sub_18048C8FC(Src)
    && (int)sub_180030950(Src, 0LL, (__int64)&stru_1805F6628, &v10) >= 0
    && LocalAlloc(0x40u, 0x460uLL) )
  {
    v6 = sub_18048C744();
    if ( v6 )
    {
      memset(v11, 0, 0x68uLL);
      v11[5] = sub_18048D270;
      v11[1] = hInstance;
      v11[7] = sub_18048D710;
      v11[0] = 0x8000000068LL;
      v11[2] = 1040LL;
      v11[6] = v6;
      sub_180049148(Src, 0x8000u, (_WORD *)v6 + 38, 0x104u, 0LL);
      *((_DWORD *)v6 + 10) = -1;
      v6[1] = v10;
      v7 = sub_18055A8A0(v11);
      v8 = v7;
      if ( v7 )
      {
        if ( a2(v7, a3) )
          return 1LL;
        sub_18055AA1C(v8);
      }
      sub_18048C798((volatile signed __int32 *)v6);
    }
    LocalFree(v6);
  }
  return 0LL;
}
