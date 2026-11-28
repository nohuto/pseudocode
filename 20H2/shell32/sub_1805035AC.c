/*
 * XREFs of sub_1805035AC @ 0x1805035AC
 * Callers:
 *     sub_180502AD0 @ 0x180502AD0 (sub_180502AD0.c)
 *     sub_180503090 @ 0x180503090 (sub_180503090.c)
 *     sub_180503170 @ 0x180503170 (sub_180503170.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180503274 @ 0x180503274 (sub_180503274.c)
 *     sub_180509764 @ 0x180509764 (sub_180509764.c)
 *     sub_180509818 @ 0x180509818 (sub_180509818.c)
 */

__int64 __fastcall sub_1805035AC(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // r14
  int v4; // edi
  __int64 v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // rcx
  HRESULT v8; // eax
  HRESULT Instance; // eax

  sub_180503274(a1);
  v3 = (_QWORD *)(a1 + 104);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (_QWORD *)(a1 + 112);
  v7 = *(_QWORD *)(a1 + 112);
  if ( v7 )
  {
    *v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( (*(_BYTE *)(a1 + 60) & 1) == 0
    || (!*(_BYTE *)(a1 + 56)
      ? (v8 = CoCreateInstance(&stru_18060A758, 0LL, 1u, &stru_1806104F0, (LPVOID *)(a1 + 104)))
      : (v8 = sub_180509764(v7, v2, a1 + 104)),
        (v4 = v8, v8 >= 0)
     && (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)*v3 + 40LL))(
                *v3,
                *(_QWORD *)(a1 + 144),
                *(_QWORD *)(a1 + 120),
                *(_QWORD *)(a1 + 168)),
         v4 >= 0)) )
  {
    if ( (*(_BYTE *)(a1 + 60) & 2) != 0 )
    {
      if ( *(_BYTE *)(a1 + 56) )
        Instance = sub_180509818(v7, v2, a1 + 112);
      else
        Instance = CoCreateInstance(&stru_18060A738, 0LL, 1u, &stru_180610510, (LPVOID *)(a1 + 112));
      v4 = Instance;
      if ( Instance >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v6 + 40LL))(
                               *v6,
                               *(_QWORD *)(a1 + 144),
                               a1 + 200);
    }
  }
  return (unsigned int)v4;
}
