/*
 * XREFs of sub_18053E7AC @ 0x18053E7AC
 * Callers:
 *     sub_1805401E4 @ 0x1805401E4 (sub_1805401E4.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800BA6A0 @ 0x1800BA6A0 (sub_1800BA6A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805426D8 @ 0x1805426D8 (sub_1805426D8.c)
 *     sub_18055A2D0 @ 0x18055A2D0 (sub_18055A2D0.c)
 */

__int64 __fastcall sub_18053E7AC(__int64 a1, __int64 a2, int a3, __int64 a4, int a5, __int64 a6)
{
  int v6; // esi
  __int64 v7; // rbp
  __int64 *v11; // r15
  __int64 v12; // rsi
  __int64 i; // rbx
  __int64 v14; // rdx

  v6 = 0;
  v7 = a3;
  if ( *(_DWORD *)a4 == 2 )
  {
    *(_DWORD *)a4 = 0;
    v6 = 1;
  }
  sub_1800A6DA0((int *)a1, (__int64)sub_18048A940, a4);
  v11 = (__int64 *)(a4 + 16);
  (***(void (__fastcall ****)(_QWORD, const IID *, __int64))(a4 + 8))(*(_QWORD *)(a4 + 8), &stru_1805F4748, a4 + 16);
  if ( a2 )
  {
    sub_18055A2D0(a1, a2, 3, (unsigned int)sub_18048A940, (__int64)sub_18053E640, a4);
    if ( (_DWORD)v7 != -1 )
      sub_1800BA6A0(a1, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18053E6E0, v7);
    if ( *(_DWORD *)a4 != 1 && !v6 )
    {
      *(_DWORD *)a4 = 1;
      sub_1800A6DA0((int *)a1, (__int64)sub_18048A940, a4);
    }
    v12 = 0LL;
  }
  else
  {
    v12 = 1LL;
  }
  for ( i = *(_DWORD *)a1 - 1; i >= 0; --i )
  {
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * i);
    if ( (_DWORD)v7 == *(_DWORD *)(v14 + 8) || *(_DWORD *)(v14 + 8) == -1 || v12 )
      sub_1805426D8(a6, *(_QWORD *)v14);
  }
  sub_1800444F8(v11);
  return sub_18048AD58(a1);
}
