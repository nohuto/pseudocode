/*
 * XREFs of sub_1803DFE30 @ 0x1803DFE30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803DF490 @ 0x1803DF490 (sub_1803DF490.c)
 *     sub_1803E2F9C @ 0x1803E2F9C (sub_1803E2F9C.c)
 *     sub_1803E4FA8 @ 0x1803E4FA8 (sub_1803E4FA8.c)
 *     sub_1803E504C @ 0x1803E504C (sub_1803E504C.c)
 */

__int64 __fastcall sub_1803DFE30(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  const PROPERTYKEY *v10; // rdx
  const PROPERTYKEY *v11; // rbx
  unsigned int i; // esi
  int v14; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v15[24]; // [rsp+28h] [rbp-50h] BYREF

  if ( *(_QWORD *)(a1 + 168) )
  {
    v7 = (RTL_SRWLOCK *)(a1 + 176);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 176));
    v8 = *(_QWORD *)(a1 + 168);
    if ( v8 )
      v9 = (__int64)(*(_QWORD *)(v8 + 24) - *(_QWORD *)(v8 + 16)) >> 3;
    else
      v9 = 0LL;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    if ( v9 )
    {
      if ( (unsigned int)sub_1803DF490(*(_QWORD *)(a1 + 96)) && *(_QWORD *)(a1 + 200) )
      {
        if ( a4 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 24LL))(a4, &v14) >= 0 )
          {
            for ( i = 0; (int)i < v14; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a4 + 32LL))(a4, i, v15) >= 0 )
                sub_1803E504C(a1 - 56, v15, &xmmword_1805F61D8);
            }
          }
        }
        else
        {
          if ( (a2 & 0xC) != 0 )
          {
            v10 = &stru_1805F8E78;
            v11 = (const PROPERTYKEY *)&xmmword_1805F61D8;
          }
          else if ( (a2 & 0x12) != 0 )
          {
            v11 = (const PROPERTYKEY *)&xmmword_1805F61D8;
            v10 = (const PROPERTYKEY *)&xmmword_1805F61D8;
          }
          else
          {
            v10 = (const PROPERTYKEY *)&xmmword_1805F61D8;
            v11 = &stru_1805F8E78;
          }
          sub_1803E504C(a1 - 56, v10, v11);
        }
      }
      else
      {
        sub_1803E4FA8(a1 - 56);
      }
    }
  }
  sub_1803E2F9C(a1 - 56, *(_QWORD *)(a1 + 144), a2, a4);
  sub_1803E2F9C(a1 - 56, *(_QWORD *)(a1 + 128), a2, a4);
  sub_1803E2F9C(a1 - 56, *(_QWORD *)(a1 + 136), a2, a4);
  return 0LL;
}
