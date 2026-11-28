/*
 * XREFs of sub_1804EF910 @ 0x1804EF910
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804EF910(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  _QWORD *v6; // r15
  unsigned int v8; // eax
  __int64 v9; // rsi
  int v10; // ebp
  _QWORD *v11; // rbx
  int v12; // eax
  __int64 v13; // rbx

  v6 = a3;
  if ( a4 )
    *a4 = 0;
  memset(a3, 0, 8LL * a2);
  v8 = *(_DWORD *)(a1 + 8);
  v9 = 0LL;
  v10 = 0;
  if ( v8 >= 5 )
  {
    v10 = 1;
  }
  else
  {
    do
    {
      if ( a2 == (_DWORD)v9 || v8 >= 5 )
        break;
      v11 = sub_1801119B0(0x30uLL);
      if ( v11 )
      {
        v12 = *(_DWORD *)(a1 + 8);
        v11[1] = 0LL;
        v11[5] = 0LL;
        *v11 = off_180598B18;
        v11[2] = off_180598AC0;
        *((_DWORD *)v11 + 6) = 1;
        *((_DWORD *)v11 + 8) = v12 + 8;
      }
      else
      {
        v11 = 0LL;
      }
      if ( v11 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD *, IID *, _QWORD *))*v11)(v11, &stru_1805F3F88, &v6[v9]);
        if ( v10 >= 0 )
          v9 = (unsigned int)(v9 + 1);
        (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
      }
      else
      {
        v10 = -2147024882;
      }
      v8 = ++*(_DWORD *)(a1 + 8);
    }
    while ( v10 >= 0 );
  }
  if ( v10 < 0 )
  {
    if ( (_DWORD)v9 )
    {
      v13 = (unsigned int)v9;
      do
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 16LL))(*v6);
        *v6++ = 0LL;
        --v13;
      }
      while ( v13 );
    }
    if ( a4 )
      *a4 = 0;
  }
  else if ( a4 )
  {
    *a4 = v9;
  }
  return (unsigned int)v10;
}
