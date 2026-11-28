/*
 * XREFs of sub_1800AF6F0 @ 0x1800AF6F0
 * Callers:
 *     sub_1800AF600 @ 0x1800AF600 (sub_1800AF600.c)
 *     sub_180584754 @ 0x180584754 (sub_180584754.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800AF804 @ 0x1800AF804 (sub_1800AF804.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800AF6F0(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_1800AF804(a1);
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
        v7 = sub_1801119B0(104LL, &unk_1806D9678);
        v8 = v7;
        if ( v7 )
        {
          *(_QWORD *)v7 = off_18059A648;
          *(_QWORD *)(v7 + 24) = off_1805B1440;
          *(_QWORD *)(v7 + 64) = L"%02d:(%03dx%03d)";
          *(_DWORD *)(v7 + 48) = 0;
          *(_DWORD *)(v7 + 52) = 0;
          *(_QWORD *)(v7 + 72) = 0LL;
          *(_QWORD *)(v7 + 80) = 0LL;
          *(_QWORD *)(v7 + 88) = 0LL;
          *(_QWORD *)(v7 + 96) = 0LL;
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
      sub_1800AF804(a1);
    }
  }
  else
  {
    v5 = -2147024882;
    sub_18006CA9C((int)retaddr, 60, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024882);
  }
  return v5;
}
