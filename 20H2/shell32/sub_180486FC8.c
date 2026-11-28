/*
 * XREFs of sub_180486FC8 @ 0x180486FC8
 * Callers:
 *     sub_180486E1C @ 0x180486E1C (sub_180486E1C.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804864F4 @ 0x1804864F4 (sub_1804864F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180486FC8(__int64 a1, unsigned __int8 a2, __int64 *a3)
{
  unsigned int v5; // r14d
  int v6; // ebp
  int *v7; // rbx
  int v8; // ecx
  signed int i; // esi
  int v10; // eax
  __int64 v11; // rdi
  __int64 v13[7]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID lpMem; // [rsp+78h] [rbp+20h] BYREF

  v5 = a2;
  lpMem = sub_1800A86B0((unsigned int)a2 + 1);
  if ( lpMem )
  {
    v6 = sub_1804864F4(a1, v5, (__int64)&lpMem);
    v7 = (int *)lpMem;
    if ( v6 >= 0 )
    {
      v8 = lpMem ? *(_DWORD *)lpMem : 0;
      if ( v8 > 0 )
      {
        for ( i = 0; !*(_DWORD *)(a1 + 64); ++i )
        {
          v10 = v7 ? *v7 : 0;
          if ( i >= v10 || i >= v5 )
            break;
          v11 = *(_QWORD *)sub_1800A7B40(v7, i);
          v13[0] = v11;
          if ( v11 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
          if ( (int)sub_1800FC7B4(a3, v11) >= 0 )
            v11 = 0LL;
          v13[0] = v11;
          sub_180005630(v13);
        }
      }
    }
    if ( v7 )
      sub_1800A7830(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180484CC0, 0LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
