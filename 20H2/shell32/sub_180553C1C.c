/*
 * XREFs of sub_180553C1C @ 0x180553C1C
 * Callers:
 *     sub_180553FC0 @ 0x180553FC0 (sub_180553FC0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180553C1C(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // edi
  _OWORD *v5; // rax
  _OWORD *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = sub_180040F50(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = off_1805D1900;
    *((_QWORD *)v5 + 1) = off_1805D1940;
    *((_BYTE *)v5 + 16) = 1;
    *((_DWORD *)v5 + 5) = 1;
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a1 )
    {
      v7 = *(__int64 **)a1;
      if ( *(_QWORD *)a1 )
      {
        v8 = *v7;
        *v7 = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      v9 = *(_DWORD *)(a1 + 8);
      *((_QWORD *)v6 + 3) = v8;
      *((_DWORD *)v6 + 8) = v9;
    }
    v10 = *(_QWORD *)v6;
    *a2 = v6;
    (*(void (__fastcall **)(_OWORD *))(v10 + 8))(v6);
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
