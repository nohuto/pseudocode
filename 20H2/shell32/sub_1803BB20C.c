/*
 * XREFs of sub_1803BB20C @ 0x1803BB20C
 * Callers:
 *     sub_1803BBE50 @ 0x1803BBE50 (sub_1803BBE50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803BAE78 @ 0x1803BAE78 (sub_1803BAE78.c)
 */

__int64 __fastcall sub_1803BB20C(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  if ( !a3 )
    return 2147500035LL;
  *a3 = 0LL;
  v6 = -2147024882;
  v7 = sub_180040F50(0x90uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 16) = 0;
    v7[9] = 0LL;
    v7[10] = 0LL;
    v7[11] = 0LL;
    v7[12] = 0LL;
    v7[13] = 0LL;
    v7[14] = 0LL;
    v7[15] = 0LL;
    *v7 = off_1805C0740;
    v7[1] = off_1805C06D0;
    v7[2] = off_1805C06F8;
    v7[3] = off_1805C0808;
    v7[4] = off_1805C0838;
    v7[5] = off_1805C0780;
    v7[6] = off_1805C07A0;
    v7[7] = off_1805C0760;
    _InterlockedIncrement(&dword_1806D7E18);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v8)(v8, a2, a3);
    if ( v6 )
      sub_1803BAE78(v8);
  }
  return v6;
}
