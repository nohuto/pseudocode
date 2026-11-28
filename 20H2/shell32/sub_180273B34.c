/*
 * XREFs of sub_180273B34 @ 0x180273B34
 * Callers:
 *     sub_180273C5C @ 0x180273C5C (sub_180273C5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180273AC8 @ 0x180273AC8 (sub_180273AC8.c)
 */

__int64 __fastcall sub_180273B34(_OWORD *a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), _QWORD *a3)
{
  int v3; // eax
  int v6; // ebx
  _WORD *v7; // rax
  _WORD *v8; // rbx
  void *v9; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  size_t Size; // [rsp+30h] [rbp-10h] BYREF

  *a3 = 0LL;
  v3 = 0;
  Src = 0LL;
  LODWORD(Size) = 0;
  if ( a2 )
  {
    v6 = (**a2)(a2, &stru_1805FE440, &v12);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = (*(__int64 (__fastcall **)(__int64, void **, size_t *))(*(_QWORD *)v12 + 40LL))(v12, &Src, &Size);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v3 = Size;
  }
  v7 = sub_180273AC8((unsigned int)(v3 + 24) + 2LL);
  v8 = v7;
  if ( v7 )
  {
    *(_DWORD *)(v7 + 3) = -2068731268;
    v7[5] = Size;
    v7[6] = 16;
    if ( a1 )
      *(_OWORD *)(v7 + 7) = *a1;
    v9 = Src;
    if ( Src )
    {
      memcpy(v8 + 15, Src, (unsigned int)Size);
      v9 = Src;
    }
    *a3 = v8;
    v6 = 0;
  }
  else
  {
    v9 = Src;
    v6 = -2147024882;
  }
  CoTaskMemFree(v9);
  return (unsigned int)v6;
}
