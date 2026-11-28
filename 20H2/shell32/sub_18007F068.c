/*
 * XREFs of sub_18007F068 @ 0x18007F068
 * Callers:
 *     sub_180079C30 @ 0x180079C30 (sub_180079C30.c)
 *     sub_18007ED04 @ 0x18007ED04 (sub_18007ED04.c)
 *     sub_1800820AC @ 0x1800820AC (sub_1800820AC.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800C1A8C @ 0x1800C1A8C (sub_1800C1A8C.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18007F068(__int64 a1, unsigned __int64 a2)
{
  void *v3; // rcx
  unsigned int v4; // ebx
  void *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 i; // rsi
  _QWORD *v12; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *(void **)a1;
  v4 = 0;
  if ( v3 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v3 = *(void **)a1;
      v12 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v12 )
      {
        *v12 = off_1805B1440;
        sub_180111ECC(v12);
        v3 = *(void **)a1;
      }
    }
    CoTaskMemFree(v3);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v6 = CoTaskMemAlloc(8 * a2);
  *(_QWORD *)a1 = v6;
  if ( v6 )
  {
    memset(v6, 0, 8 * a2);
    *(_QWORD *)(a1 + 8) = a2;
    v7 = 0LL;
    *(_QWORD *)(a1 + 16) = a2;
    if ( a2 )
    {
      while ( 1 )
      {
        v8 = sub_1801119B0(48LL, &unk_1806D9678);
        v9 = v8;
        if ( v8 )
        {
          *(_QWORD *)v8 = off_1805B1440;
          *(_DWORD *)(v8 + 24) = 0;
          *(_DWORD *)(v8 + 28) = 0;
          *(_QWORD *)(v8 + 40) = L"%02d:(%03dx%03d)";
        }
        else
        {
          v9 = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v7) = v9;
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * v7) )
          break;
        if ( ++v7 >= a2 )
          return v4;
      }
      v4 = -2147024882;
      sub_18006CA9C((int)retaddr, 72, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024882);
      sub_1800C1A8C(a1);
    }
  }
  else
  {
    v4 = -2147024882;
    sub_18006CA9C((int)retaddr, 60, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h", -2147024882);
  }
  return v4;
}
