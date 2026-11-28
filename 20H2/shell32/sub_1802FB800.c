/*
 * XREFs of sub_1802FB800 @ 0x1802FB800
 * Callers:
 *     sub_1802FA0D4 @ 0x1802FA0D4 (sub_1802FA0D4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802FB774 @ 0x1802FB774 (sub_1802FB774.c)
 */

__int64 __fastcall sub_1802FB800(
        _DWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        __int64 *a3,
        __int64 a4)
{
  int v4; // eax
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rbx
  void *v11; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v4 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v8 = (**a2)(a2, &stru_1805FE440, &v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v8 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v14 + 40LL))(v14, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v8 < 0 )
      return (unsigned int)v8;
    v4 = Size;
  }
  v9 = sub_1802FB774((unsigned int)(v4 + 12) + 2LL, a4);
  v10 = v9;
  if ( v9 )
  {
    *(_DWORD *)(v9 + 6) = -1091834368;
    *(_WORD *)(v9 + 10) = Size;
    *(_WORD *)(v9 + 12) = 4;
    if ( a1 )
      *(_DWORD *)(v9 + 14) = *a1;
    v11 = Src;
    if ( Src )
    {
      memcpy((void *)(v10 + 18), Src, (unsigned int)Size);
      v11 = Src;
    }
    *a3 = v10;
    v8 = 0;
  }
  else
  {
    v11 = Src;
    v8 = -2147024882;
  }
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
