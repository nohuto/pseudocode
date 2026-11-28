/*
 * XREFs of sub_18051955C @ 0x18051955C
 * Callers:
 *     sub_180518EF0 @ 0x180518EF0 (sub_180518EF0.c)
 * Callees:
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FB774 @ 0x1802FB774 (sub_1802FB774.c)
 */

__int64 __fastcall sub_18051955C(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  unsigned int v4; // eax
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *v10; // rax
  unsigned int Size; // [rsp+40h] [rbp+20h] BYREF
  int Size_4; // [rsp+44h] [rbp+24h]
  void *Src; // [rsp+48h] [rbp+28h] BYREF
  __int64 v15; // [rsp+50h] [rbp+30h] BYREF

  Size_4 = HIDWORD(a1);
  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  Size = 0;
  if ( a2 )
  {
    v7 = (**a2)(a2, &stru_1805FE440, &v15);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v7 = (*(__int64 (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v15 + 40LL))(v15, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v4 = Size;
  }
  v8 = sub_1802FB774(v4 + 12 + 2LL, a4);
  v9 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 6) = 597942229;
    *(_WORD *)(v8 + 10) = Size;
    *(_WORD *)(v8 + 12) = 4;
    v10 = Src;
    if ( Src )
    {
      memcpy((void *)(v9 + 18), Src, Size);
      v10 = Src;
    }
    *a3 = v9;
    v7 = 0;
  }
  else
  {
    v10 = Src;
    v7 = -2147024882;
  }
  CoTaskMemFree(v10);
  return (unsigned int)v7;
}
