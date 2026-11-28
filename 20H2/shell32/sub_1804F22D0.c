/*
 * XREFs of sub_1804F22D0 @ 0x1804F22D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804F22D0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    memset(v6, 0, 0x50uLL);
    v7[3] = 0LL;
    v7[5] = 0LL;
    v7[6] = 0LL;
    *v7 = off_1805CE420;
    v7[1] = off_1805CE400;
    v7[2] = off_1805CE3D0;
    *((_DWORD *)v7 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v7)(v7, a2, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
