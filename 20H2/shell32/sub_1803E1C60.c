/*
 * XREFs of sub_1803E1C60 @ 0x1803E1C60
 * Callers:
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803E339C @ 0x1803E339C (sub_1803E339C.c)
 */

__int64 __fastcall sub_1803E1C60(_QWORD *a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned __int64 v3; // rbx
  int v4; // esi
  __int64 *v8; // rax
  __int64 v9; // rcx

  v3 = a1[1];
  v4 = 0;
  if ( a2 > v3 )
  {
    v4 = sub_1803E339C(a1, a2);
    if ( v4 >= 0 )
    {
      a1[1] = a2;
      do
      {
        v8 = (__int64 *)(*a1 + 8 * v3);
        if ( v8 )
        {
          v9 = *a3;
          *v8 = *a3;
          if ( v9 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        }
        ++v3;
      }
      while ( v3 < a1[1] );
    }
  }
  return (unsigned int)v4;
}
