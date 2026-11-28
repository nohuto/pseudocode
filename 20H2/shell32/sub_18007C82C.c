/*
 * XREFs of sub_18007C82C @ 0x18007C82C
 * Callers:
 *     AssocCreateForClasses @ 0x18007C660 (AssocCreateForClasses.c)
 *     sub_180229880 @ 0x180229880 (sub_180229880.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18007C908 @ 0x18007C908 (sub_18007C908.c)
 *     sub_1800A6C58 @ 0x1800A6C58 (sub_1800A6C58.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18007C82C(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  _QWORD *v7; // rbx
  int v8; // edi
  __int64 i; // rsi
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF

  v7 = (_QWORD *)(a1 + 24);
  v8 = sub_1800A6C58(a1 + 24, a3);
  for ( i = 0LL; v8 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a3 )
      break;
    v13 = 0LL;
    if ( (int)sub_18007C908(3 * i, a2 + 24 * i, a4, &v13) >= 0 )
    {
      v8 = 0;
      v10 = v7[1];
      if ( v10 != v7[3] || (v8 = sub_1800A6C58(v7, v10 + 1), v8 >= 0) )
      {
        v11 = (_QWORD *)(*v7 + 8 * v7[1]++);
        if ( v11 )
        {
          *v11 = v13;
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
    }
    sub_180005630(&v13);
  }
  return (unsigned int)v8;
}
