/*
 * XREFs of sub_1803B3DC0 @ 0x1803B3DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803B3DC0(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = (char *)sub_180040F50(0x28uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)(v5 + 20) = 0LL;
    *(_QWORD *)(v5 + 28) = 0LL;
    *((_DWORD *)v5 + 9) = 0;
    *((_DWORD *)v5 + 4) = 1;
    *(_QWORD *)v5 = off_1805C0020;
    *((_QWORD *)v5 + 1) = off_1805B6788;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
