/*
 * XREFs of sub_180503B9C @ 0x180503B9C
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

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180503B9C(__int64 a1, __int64 a2)
{
  int v4; // ebx
  _WORD *v5; // rax
  _DWORD *v6; // r15
  __int64 v7; // r12
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // eax
  int v15; // r9d
  unsigned int v16; // r14d
  unsigned int v17; // r14d
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF
  __int64 v20; // [rsp+58h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v23; // [rsp+B8h] [rbp+58h] BYREF

  v4 = 0;
  if ( *(_DWORD *)(a1 + 372) && !*(_DWORD *)(a1 + 376) )
  {
    *(_DWORD *)(a1 + 376) = 1;
    v5 = *(_WORD **)(a1 + 248);
    if ( (!v5 || !*v5) && (*(_BYTE *)(a1 + 60) & 8) == 0 )
      return (unsigned int)sub_180505394(a2, 1, 0, 0, 0LL, a1 + 336, 0, 3, 0LL, 0LL);
    v21 = 0;
    v6 = (_DWORD *)(a1 + 368);
    v7 = a1 + 336;
    v4 = sub_180505394(a2, 1, 0, 0, 0LL, a1 + 336, 0, 2, a1 + 368, (__int64)&v21);
    if ( v4 >= 0 && *(_DWORD *)(a1 + 420) && !*(_DWORD *)(a1 + 424) )
    {
      *(_DWORD *)(a1 + 424) = 1;
      v19 = 0LL;
      v4 = sub_1801BE820(v9, v8, &v19);
      if ( v4 < 0 )
        goto LABEL_43;
      v10 = v21 >= 2 ? 11 : 13 - v21;
      v22 = 0;
      v4 = sub_180505394(v19, 1, a2, 0, 0LL, a1 + 384, 0, v10, a1 + 416, (__int64)&v22);
      if ( v4 < 0 )
        goto LABEL_43;
      if ( v22 < 0xB && v21 == 2 )
        v4 = sub_180505394(a2, 1, v19, 0, 0LL, v7, *v6, 11 - v22, (__int64)v6, 0LL);
      if ( v4 < 0 )
        goto LABEL_43;
      v20 = 0LL;
      if ( !*(_DWORD *)(a1 + 468) || *(_DWORD *)(a1 + 472) )
        goto LABEL_35;
      *(_DWORD *)(a1 + 472) = 1;
      v4 = sub_1801BE820(v12, v11, &v20);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v22);
          if ( v4 >= 0 )
          {
            v13 = v22 + v21 >= 0xD ? 12 : 25 - v22 - v21;
            v23 = 0;
            v4 = sub_180505394(v20, 0, a2, v19, 0LL, a1 + 432, 0, v13, 0LL, (__int64)&v23);
            if ( v4 >= 0 )
            {
              if ( v23 >= 0xC || v21 < 2 && v22 < 0xB )
              {
LABEL_35:
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v19);
                  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 24LL))(v19, &v23) >= 0 && !v23 )
                    *(_DWORD *)(a1 + 424) = 0;
                  if ( v4 >= 0 && *(_DWORD *)(a1 + 468) )
                    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 48LL))(a2, v20);
                }
                goto LABEL_42;
              }
              v14 = sub_1805033F4(a1, v23);
              v16 = v14 - v15 - v22 - v21;
              v4 = sub_180505394(a2, 1, v19, v20, 0LL, v7, *v6, (v16 + 1) >> 1, (__int64)v6, (__int64)&v23);
              if ( v4 >= 0 )
              {
                v17 = v16 - v23;
                v4 = sub_180505394(v19, 1, a2, v20, 0LL, a1 + 384, *(_DWORD *)(a1 + 416), v17, a1 + 416, (__int64)&v23);
                if ( v4 >= 0 )
                {
                  if ( v23 < v17 )
                    v4 = sub_180505394(a2, 1, v19, v20, 0LL, v7, *v6, v17 - v23, 0LL, 0LL);
                  goto LABEL_35;
                }
              }
            }
          }
        }
      }
LABEL_42:
      sub_180005630(&v20);
LABEL_43:
      sub_180005630(&v19);
    }
  }
  return (unsigned int)v4;
}
