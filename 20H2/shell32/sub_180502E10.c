/*
 * XREFs of sub_180502E10 @ 0x180502E10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801C0D84 @ 0x1801C0D84 (sub_1801C0D84.c)
 *     sub_1805036F0 @ 0x1805036F0 (sub_1805036F0.c)
 *     sub_180504204 @ 0x180504204 (sub_180504204.c)
 *     sub_180508D3C @ 0x180508D3C (sub_180508D3C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180502E10(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  _WORD *v10; // r11
  unsigned int v11; // ebp
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 44) && (*(_BYTE *)(a1 + 60) & 4) != 0 )
  {
    v7 = 0;
    if ( (unsigned __int8)sub_1805036F0(a1, a2, 0LL)
      && (*v10 || (*(_BYTE *)(a1 + 60) & 8) != 0)
      && !*(_DWORD *)(a1 + 468) )
    {
      *(_DWORD *)(a1 + 468) = 1;
      if ( a4 >= 0x19 )
        a4 = 25;
      v11 = 0;
      if ( a4 )
      {
        while ( v7 >= 0 )
        {
          v15 = 0LL;
          v7 = sub_180508D3C(a3 + ((unsigned __int64)v11 << 6), v8, v9, &v15);
          if ( v7 >= 0 )
          {
            v7 = 0;
            v12 = *(_QWORD *)(a1 + 440);
            if ( v12 != *(_QWORD *)(a1 + 456) || (v7 = sub_1801C0D84(a1 + 432, v12 + 1), v7 >= 0) )
            {
              v13 = (_QWORD *)(*(_QWORD *)(a1 + 432) + 8 * (*(_QWORD *)(a1 + 440))++);
              if ( v13 )
              {
                *v13 = v15;
                if ( v15 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              }
            }
          }
          sub_1800E2310(&v15);
          if ( ++v11 >= a4 )
          {
            if ( v7 < 0 )
              return (unsigned int)v7;
            return (unsigned int)sub_180504204(a1);
          }
        }
      }
      else
      {
        return (unsigned int)sub_180504204(a1);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
