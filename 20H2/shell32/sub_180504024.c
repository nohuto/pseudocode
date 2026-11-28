/*
 * XREFs of sub_180504024 @ 0x180504024
 * Callers:
 *     sub_180504368 @ 0x180504368 (sub_180504368.c)
 *     sub_180504564 @ 0x180504564 (sub_180504564.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BE820 @ 0x1801BE820 (sub_1801BE820.c)
 *     sub_1805033F4 @ 0x1805033F4 (sub_1805033F4.c)
 *     sub_180505394 @ 0x180505394 (sub_180505394.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180504024(__int64 a1, __int64 a2)
{
  int v4; // edi
  _WORD *v5; // rax
  _DWORD *v6; // r15
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  int v12; // r9d
  unsigned int v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 420) )
  {
    if ( !*(_DWORD *)(a1 + 424) )
    {
      *(_DWORD *)(a1 + 424) = 1;
      v5 = *(_WORD **)(a1 + 248);
      if ( v5 )
      {
        if ( *v5 )
        {
          v14 = 0;
          v6 = (_DWORD *)(a1 + 416);
          v7 = a1 + 384;
          v4 = sub_180505394(a2, 1, 0, 0, 0LL, a1 + 384, 0, 12, a1 + 416, (__int64)&v14);
          if ( v4 >= 0 && *(_DWORD *)(a1 + 468) && !*(_DWORD *)(a1 + 472) )
          {
            *(_DWORD *)(a1 + 472) = 1;
            v16 = 0LL;
            v4 = sub_1801BE820(v9, v8, &v16);
            if ( v4 >= 0 )
            {
              v10 = v14 >= 0xC ? 13 : 25 - v14;
              v15 = 0;
              v4 = sub_180505394(v16, 0, a2, 0, 0LL, a1 + 432, 0, v10, 0LL, (__int64)&v15);
              if ( v4 >= 0 )
              {
                if ( v15 < 0xD && v14 == 12 )
                {
                  v11 = sub_1805033F4(a1, v15);
                  v4 = sub_180505394(a2, 1, v16, 0, 0LL, v7, *v6, -12 - v12 + v11, 0LL, 0LL);
                }
                if ( v4 >= 0 )
                  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v16);
              }
            }
            sub_180005630(&v16);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
