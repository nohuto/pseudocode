/*
 * XREFs of sub_1803E8A74 @ 0x1803E8A74
 * Callers:
 *     sub_1803E9F10 @ 0x1803E9F10 (sub_1803E9F10.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E8A74(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  unsigned int v7; // edi
  __int64 (__fastcall **v8)(_DWORD *, void *, __int64); // rax
  __int64 (__fastcall *v9)(_DWORD *, void *, __int64); // rax

  v5 = sub_1801119B0(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *(_OWORD *)v5 = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)v5 = &off_1805A9AB0;
    v5[2] = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = *(__int64 (__fastcall ***)(_DWORD *, void *, __int64))v6;
    v6[3] = 33248;
    v6[4] = 33249;
    v9 = *v8;
    v6[5] = 8;
    v7 = v9(v6, &unk_180634538, a5);
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
