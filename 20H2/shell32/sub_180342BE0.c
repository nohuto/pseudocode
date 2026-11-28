/*
 * XREFs of sub_180342BE0 @ 0x180342BE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803410F4 @ 0x1803410F4 (sub_1803410F4.c)
 *     sub_1803436C0 @ 0x1803436C0 (sub_1803436C0.c)
 *     sub_180343C9C @ 0x180343C9C (sub_180343C9C.c)
 *     sub_180344794 @ 0x180344794 (sub_180344794.c)
 */

__int64 __fastcall sub_180342BE0(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v7 = sub_180343C9C();
  if ( v7 >= 0 )
  {
    v9 = *(unsigned int *)(a1 + 36);
    v7 = 1;
    do
    {
      if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 40) )
        break;
      v7 = sub_180344794(a1, v9, v8, &v11);
      if ( !v7 )
      {
        v7 = sub_1803436C0(*(_QWORD *)(a1 + 56), v11);
        if ( !v7 )
        {
          v7 = sub_1803410F4(*(_QWORD *)(a1 + 48), v11, (*(_DWORD *)(a1 + 32) >> 12) & 1, a3);
          if ( v7 >= 0 )
          {
            if ( a4 )
              *a4 = 1;
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( v7 < 0 )
        v7 = 1;
      v9 = (unsigned int)++*(_DWORD *)(a1 + 36);
    }
    while ( v7 == 1 );
  }
  return (unsigned int)v7;
}
