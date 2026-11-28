/*
 * XREFs of sub_180033F94 @ 0x180033F94
 * Callers:
 *     sub_180006E8C @ 0x180006E8C (sub_180006E8C.c)
 *     sub_1800C3874 @ 0x1800C3874 (sub_1800C3874.c)
 *     sub_180215C50 @ 0x180215C50 (sub_180215C50.c)
 *     sub_18051E22C @ 0x18051E22C (sub_18051E22C.c)
 * Callees:
 *     sub_180034030 @ 0x180034030 (sub_180034030.c)
 *     sub_18003595C @ 0x18003595C (sub_18003595C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180033F94(DWORD a1, _DWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  int v7; // eax
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // rcx
  __int64 v10; // [rsp+38h] [rbp+10h]

  *a4 = 0LL;
  if ( a2 )
    *a2 = 0;
  v6 = 1;
  if ( a1 != -1 )
  {
    v7 = sub_18003595C(a1);
    v6 = v7;
    if ( v7 < 0 )
    {
      return 1;
    }
    else
    {
      if ( !v7 )
      {
        *a4 = 0LL;
        v8 = *(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v10 + 32);
        if ( v8 )
          v6 = (**v8)(v8, a3, a4);
        else
          v6 = 1;
      }
      sub_180034030(v10);
    }
  }
  return v6;
}
