/*
 * XREFs of sub_1804F3EF0 @ 0x1804F3EF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F3EF0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = sub_180040F50(0x60uLL);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    *((_DWORD *)v5 + 8) = 1;
    *v5 = off_1805CE548;
    v5[7] = 0LL;
    v5[8] = 0LL;
    v5[1] = off_1805CE528;
    v5[2] = off_1805CE4F8;
    v5[9] = 0LL;
    *((_DWORD *)v5 + 20) = 0;
    *((_DWORD *)v5 + 21) = 0;
    *((_DWORD *)v5 + 22) = 0;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v6)(v6, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
