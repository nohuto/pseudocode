/*
 * XREFs of SHELL32_CDrivesDropTarget_Create_0 @ 0x1802B56C4
 * Callers:
 *     SHELL32_CDrivesDropTarget_Create @ 0x1802A9B80 (SHELL32_CDrivesDropTarget_Create.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045A3CC @ 0x18045A3CC (sub_18045A3CC.c)
 */

__int64 __fastcall SHELL32_CDrivesDropTarget_Create_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = sub_180040F50(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 0LL;
    v6[5] = 0LL;
    *((_DWORD *)v6 + 6) = 1;
    v6[4] = a1;
    *v6 = off_1805A7A80;
    v6[1] = off_1805A7A50;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_18045A3CC(v7, a2);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v7)(v7, &stru_1805F6698, a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
