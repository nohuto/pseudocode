/*
 * XREFs of sub_180240AE0 @ 0x180240AE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18023FE74 @ 0x18023FE74 (sub_18023FE74.c)
 *     sub_180240A20 @ 0x180240A20 (sub_180240A20.c)
 */

__int64 __fastcall sub_180240AE0(__int64 a1, int a2, void **a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  void *v6; // rcx
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a2 == -10 )
  {
    return (unsigned int)sub_180240A20((_DWORD *)a1, 0xFFFFFFF6, a3);
  }
  else
  {
    v4 = -2147024809;
    v5 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 152) + 8LL) + 8LL * a2);
    if ( v5 )
    {
      v4 = sub_18023FE74(a1 + 160, v5, &v8);
      if ( v4 >= 0 )
      {
        v6 = v8;
        *a3 = v8;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 8LL))(v6);
      }
    }
  }
  return (unsigned int)v4;
}
