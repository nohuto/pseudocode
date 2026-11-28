/*
 * XREFs of sub_180271F30 @ 0x180271F30
 * Callers:
 *     sub_18026F9F0 @ 0x18026F9F0 (sub_18026F9F0.c)
 *     sub_18026FAD0 @ 0x18026FAD0 (sub_18026FAD0.c)
 *     sub_1802707F0 @ 0x1802707F0 (sub_1802707F0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18026F278 @ 0x18026F278 (sub_18026F278.c)
 *     sub_180271C7C @ 0x180271C7C (sub_180271C7C.c)
 *     sub_1802725C8 @ 0x1802725C8 (sub_1802725C8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180271F30(__int64 a1, int a2, unsigned int a3)
{
  int v6; // ebx
  unsigned int v7; // ebp
  bool v8; // al
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, void *, __int64 *); // rbx
  unsigned int *v14; // r12
  bool v15; // al
  _BYTE v17[8]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-38h] BYREF

  v6 = sub_180271C7C(a1);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(*(_QWORD *)(a1 + 80), &v19);
    if ( v6 >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 104);
      if ( a2 )
      {
        if ( a3 < v7 )
          return (unsigned int)v6;
        v8 = 0;
      }
      else
      {
        v8 = *(_DWORD *)(a1 + 112) == *(_DWORD *)(a1 + 116);
      }
      if ( !v8 )
      {
        v9 = *(_DWORD *)(a1 + 116);
        v10 = v9;
        do
        {
          v11 = v10;
          if ( v9 >= *(_DWORD *)(a1 + 112) || a2 && a3 < v7 )
            break;
          v18 = 0LL;
          v12 = *(_QWORD *)(a1 + 80);
          v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *, __int64 *))(*(_QWORD *)v12 + 56LL);
          sub_18001DEC0(&v18);
          v14 = (unsigned int *)(a1 + 116);
          v6 = v13(v12, v19, *(unsigned int *)(a1 + 116), &unk_1805F5A70, &v18);
          if ( v6 >= 0 )
          {
            v6 = sub_1802725C8(a1, v18, v17);
            if ( v6 >= 0 && !v17[0] )
            {
              if ( (unsigned int)sub_18026F278((__int64 *)(a1 + 96), (_DWORD *)(a1 + 116)) )
              {
                v6 = 0;
                ++v7;
              }
              else
              {
                v6 = -2147024882;
              }
            }
          }
          sub_18001DEC0(&v18);
          v9 = *v14 + 1;
          v10 = v9;
          *v14 = v9;
          v11 = v9;
        }
        while ( v6 >= 0 );
        if ( v6 >= 0 )
        {
          if ( a2 )
          {
            if ( a3 < v7 )
              return 0;
            v15 = 0;
          }
          else
          {
            v15 = *(_DWORD *)(a1 + 112) == v11;
          }
          if ( !v15 )
            return (unsigned int)-2147024809;
          return 0;
        }
      }
    }
  }
  return (unsigned int)v6;
}
