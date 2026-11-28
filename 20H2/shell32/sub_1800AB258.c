/*
 * XREFs of sub_1800AB258 @ 0x1800AB258
 * Callers:
 *     sub_18006A808 @ 0x18006A808 (sub_18006A808.c)
 *     sub_1800AB0AC @ 0x1800AB0AC (sub_1800AB0AC.c)
 *     sub_1800AB140 @ 0x1800AB140 (sub_1800AB140.c)
 *     sub_1804312BC @ 0x1804312BC (sub_1804312BC.c)
 *     sub_180431714 @ 0x180431714 (sub_180431714.c)
 *     sub_180431F18 @ 0x180431F18 (sub_180431F18.c)
 *     sub_180432360 @ 0x180432360 (sub_180432360.c)
 *     sub_180432750 @ 0x180432750 (sub_180432750.c)
 * Callees:
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18042C1A0 @ 0x18042C1A0 (sub_18042C1A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800AB258(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  unsigned int v4; // r8d
  __int64 v5; // r10
  int v6; // eax
  __int64 v8; // rcx
  unsigned int v9; // r14d
  unsigned int *v10; // rax
  unsigned int v11; // r15d
  unsigned int v12; // edi
  __int64 v13; // rax
  __int64 v14; // r13
  unsigned int v15; // eax
  unsigned int v16; // esi
  unsigned int v17; // ebx
  unsigned int v18; // eax
  unsigned int v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-10h] BYREF

  v3 = a1;
  v22 = a1;
  v4 = -1;
  v19 = -1;
  v5 = *(_QWORD *)(a1 + 904);
  if ( v5 )
  {
    if ( (*(_DWORD *)(a1 + 856) & 0x200) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 1088);
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v8 + 40LL))(v8, a2, &v19);
        return v19;
      }
      else if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v5 + 80LL))(
                  v5,
                  0LL,
                  a2,
                  &v23) < 0 )
      {
        v9 = 0;
        v10 = *(unsigned int **)(v3 + 176);
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        v12 = 0;
        v4 = v19;
        while ( v4 == -1 && v12 < v11 )
        {
          v13 = sub_1800A0920(*(_QWORD *)(v3 + 176), v12);
          v14 = *(_QWORD *)v13;
          v15 = sub_18006568C(*(_QWORD *)(*(_QWORD *)v13 + 40LL));
          v16 = 0;
          v4 = v19;
          if ( v19 == -1 )
          {
            v17 = v15;
            do
            {
              if ( v16 >= v17 )
                break;
              v20 = 0LL;
              if ( (int)sub_18042C1A0(v14, v16, &v20) >= 0
                && (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v20 + 48LL))(v20, a2, &v21) >= 0 )
              {
                v18 = v19;
                if ( !v21 )
                  v18 = v9;
                v19 = v18;
              }
              ++v9;
              sub_1800E2310(&v20);
              ++v16;
              v4 = v19;
            }
            while ( v19 == -1 );
            v3 = v22;
          }
          ++v12;
        }
      }
      else
      {
        return v23;
      }
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 *))(*(_QWORD *)v5 + 80LL))(
             *(_QWORD *)(a1 + 904),
             0LL,
             a2,
             &v22);
      v4 = v19;
      if ( v6 >= 0 )
        return (unsigned int)v22;
    }
  }
  return v4;
}
