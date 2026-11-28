/*
 * XREFs of sub_1800AF528 @ 0x1800AF528
 * Callers:
 *     sub_1800AF448 @ 0x1800AF448 (sub_1800AF448.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007DCEC @ 0x18007DCEC (sub_18007DCEC.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800AF528(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_18007DCEC((__int64)a1);
  v4 = CoTaskMemAlloc(8 * a2);
  v5 = 0;
  *a1 = v4;
  if ( v4 )
  {
    memset(v4, 0, 8 * a2);
    a1[1] = a2;
    v6 = 0LL;
    a1[2] = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v7 = sub_1801119B0(56LL, &unk_1806D9678);
        v8 = v7;
        if ( v7 )
        {
          *(_QWORD *)(v7 + 16) = 0LL;
          *(_DWORD *)(v7 + 24) = 0;
          *(_QWORD *)(v7 + 32) = 0LL;
          *(_DWORD *)(v7 + 40) = 0;
          *(_QWORD *)v7 = off_180590D88;
        }
        else
        {
          v8 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v8;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          return v5;
      }
      v5 = -2147024882;
      sub_18006CA9C((int)retaddr, 72, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024882);
      sub_18007DCEC((__int64)a1);
    }
  }
  else
  {
    v5 = -2147024882;
    sub_18006CA9C((int)retaddr, 60, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024882);
  }
  return v5;
}
