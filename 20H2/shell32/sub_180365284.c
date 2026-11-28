/*
 * XREFs of sub_180365284 @ 0x180365284
 * Callers:
 *     sub_180360BD0 @ 0x180360BD0 (sub_180360BD0.c)
 *     sub_180360CA0 @ 0x180360CA0 (sub_180360CA0.c)
 *     sub_180360E60 @ 0x180360E60 (sub_180360E60.c)
 *     sub_180360FC0 @ 0x180360FC0 (sub_180360FC0.c)
 *     sub_180361F70 @ 0x180361F70 (sub_180361F70.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803649B0 @ 0x1803649B0 (sub_1803649B0.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 */

__int64 __fastcall sub_180365284(__int64 a1, __int64 a2, LPVOID *a3, _QWORD *a4)
{
  int *v7; // rcx
  _QWORD *v8; // rax
  int v9; // edi
  __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  *a4 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  if ( !a2 )
  {
    if ( (int)sub_1803649B0(a1, 4096, 4096, (__int64)a4, (int **)&v11) >= 0 )
    {
      v8 = (_QWORD *)v11;
    }
    else
    {
      v7 = *(int **)(a1 + 96);
      if ( v7 )
        v8 = (_QWORD *)sub_1800A7B40(v7, 0LL);
      else
        v8 = 0LL;
      if ( !v8 )
        return (unsigned int)-2147467259;
    }
    return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v8)(*v8, &stru_1805F4748, a4);
  }
  v9 = sub_180365E08(a1, a2, 4096, 4096, (__int64)&v11, (__int64)a3, 0LL, 0);
  if ( v9 >= 0 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v11)(v11, &stru_1805F4748, a4);
    if ( v9 < 0 )
    {
      if ( a3 )
      {
        CoTaskMemFree(*a3);
        *a3 = 0LL;
      }
    }
  }
  return (unsigned int)v9;
}
