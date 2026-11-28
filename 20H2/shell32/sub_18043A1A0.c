/*
 * XREFs of sub_18043A1A0 @ 0x18043A1A0
 * Callers:
 *     sub_1804A7CD8 @ 0x1804A7CD8 (sub_1804A7CD8.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043A1A0(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  v8 = sub_1801119B0(0x228uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0;
    *(_QWORD *)v8 = &off_1805CC808;
    v8[2] = 1;
    memset(v8 + 4, 0, 0x208uLL);
    v9[134] = 0;
    v9[135] = 0;
    v9[136] = 0;
  }
  else
  {
    v9 = 0LL;
  }
  *a5 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
    v9 = (_DWORD *)*a5;
  }
  return v9 == 0LL ? 0x8007000E : 0;
}
