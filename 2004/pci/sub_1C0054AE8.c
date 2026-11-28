/*
 * XREFs of sub_1C0054AE8 @ 0x1C0054AE8
 * Callers:
 *     sub_1C0054A90 @ 0x1C0054A90 (sub_1C0054A90.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0046900 @ 0x1C0046900 (sub_1C0046900.c)
 */

__int64 __fastcall sub_1C0054AE8(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  signed int v4; // edi
  BOOL v5; // edi
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v9; // ecx
  __int128 v10; // [rsp+20h] [rbp-49h] BYREF
  __int128 v11; // [rsp+30h] [rbp-39h]
  __int128 v12; // [rsp+40h] [rbp-29h]
  __int64 v13; // [rsp+50h] [rbp-19h]
  __m128 v14; // [rsp+58h] [rbp-11h] BYREF
  int v15; // [rsp+68h] [rbp-1h]
  __int128 *v16; // [rsp+70h] [rbp+7h]
  __int64 v17; // [rsp+78h] [rbp+Fh]
  __int16 v18; // [rsp+D0h] [rbp+67h] BYREF
  int v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int16 v20; // [rsp+DCh] [rbp+73h]

  sub_1C000FAC0(&v14, 0, 0x48uLL);
  v2 = *(_QWORD *)(a1 + 200);
  v3 = *(_QWORD *)(a1 + 144);
  v19 = 0;
  v4 = -1073741637;
  v20 = 0;
  v18 = 0;
  if ( v2 && (*(_DWORD *)(v2 + 48) & 0x10000000) != 0
    || *(_BYTE *)(a1 + 55)
    && (sub_1C000AB60(a1, (unsigned __int8 *)&v19, *(unsigned __int8 *)(a1 + 55), 6u), (v19 & 0x1000000) != 0) )
  {
    v4 = 0;
  }
  else if ( v2 )
  {
    v9 = *(unsigned __int16 *)(v2 + 264);
    if ( (_WORD)v9 )
    {
      if ( !*(_DWORD *)(a1 + 32) && *(_QWORD *)(v3 + 144) && (*(_DWORD *)(a1 + 1400) & 0x800000) == 0 )
      {
        sub_1C000AB60(*(_QWORD *)(v2 + 8), (unsigned __int8 *)&v18, v9 + 4, 2u);
        v4 = (v18 & 0xFF00) != 0 ? 0xC00000BB : 0;
      }
    }
  }
  v5 = v4 >= 0;
  v6 = v5;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    v7 = *(_QWORD *)(a1 + 144);
    v14.m128_i16[0] = 2075;
    v13 = 0LL;
    v15 = 65592;
    v14.m128_u64[1] = (unsigned __int64)&unk_1C002ACE8;
    v10 = 0LL;
    v16 = &v10;
    v11 = 0LL;
    v17 = 0LL;
    v12 = 0LL;
    if ( (int)sub_1C0046900(*(_DEVICE_OBJECT **)(v7 + 264), (__int64)&v14) >= 0 )
    {
      if ( (_QWORD)v12 )
      {
        DWORD2(v12) = BYTE8(v12) & 2;
        v6 = v5 | DWORD2(v12);
      }
      if ( *((_QWORD *)&v11 + 1) )
        (*((void (__fastcall **)(_QWORD))&v11 + 1))(*((_QWORD *)&v10 + 1));
    }
  }
  return v6;
}
