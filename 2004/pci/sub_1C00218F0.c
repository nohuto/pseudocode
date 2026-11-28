/*
 * XREFs of sub_1C00218F0 @ 0x1C00218F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046900 @ 0x1C0046900 (sub_1C0046900.c)
 *     sub_1C0061A58 @ 0x1C0061A58 (sub_1C0061A58.c)
 */

__int64 __fastcall sub_1C00218F0(__int64 a1, int a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  __int128 v11; // [rsp+38h] [rbp-29h] BYREF
  __int128 v12; // [rsp+48h] [rbp-19h]
  __int128 v13; // [rsp+58h] [rbp-9h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  __m128 v15; // [rsp+70h] [rbp+Fh] BYREF
  int v16; // [rsp+80h] [rbp+1Fh]
  __int128 *v17; // [rsp+88h] [rbp+27h]
  __int64 v18; // [rsp+90h] [rbp+2Fh]

  sub_1C000FAC0(&v15, 0, 0x48uLL);
  if ( a2 )
  {
    if ( a2 != 1 || *(_BYTE *)(a1 + 48) )
    {
      return (unsigned int)-1073741637;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 144);
      v18 = 0LL;
      v14 = 0LL;
      v15.m128_i16[0] = 2075;
      v15.m128_u64[1] = (unsigned __int64)&unk_1C002ACE8;
      v11 = 0LL;
      v17 = &v11;
      v12 = 0LL;
      v16 = 65592;
      v13 = 0LL;
      v8 = sub_1C0046900(*(_QWORD *)(v9 + 264), &v15);
      if ( v8 >= 0 )
      {
        if ( (_QWORD)v13 )
        {
          v8 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v13)(*((_QWORD *)&v11 + 1), 1LL, a3, 0LL);
          if ( *((_QWORD *)&v12 + 1) )
            (*((void (__fastcall **)(_QWORD))&v12 + 1))(*((_QWORD *)&v11 + 1));
        }
      }
    }
  }
  else
  {
    v8 = sub_1C0061A58(a1);
    if ( a4 && *(_DWORD *)a4 >= 0x18u )
      (*(void (__fastcall **)(_QWORD, _QWORD))(a4 + 8))((unsigned int)v8, *(_QWORD *)(a4 + 16));
  }
  return (unsigned int)v8;
}
