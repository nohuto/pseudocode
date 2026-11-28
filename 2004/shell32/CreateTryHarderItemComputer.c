/*
 * XREFs of CreateTryHarderItemComputer @ 0x18024DC34
 * Callers:
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1801F4744 (-_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180245E44 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 */

__int64 __fastcall CreateTryHarderItemComputer(IUnknown *a1, __int64 a2, _QWORD *a3)
{
  int v5; // edi
  char *v6; // rax
  LPITEMIDLIST *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (char *)operator new(0x58uLL);
  v7 = (LPITEMIDLIST *)v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 5) = 1LL;
    *(_OWORD *)(v6 + 72) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    *((_DWORD *)v6 + 7) = 0;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *(_QWORD *)v6 = &CTryHarderItemComputer::`vftable'{for `ITryHarderItem'};
    *((_QWORD *)v6 + 1) = &CTryHarderItemComputer::`vftable'{for `CObjectWithSite'};
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = CTryHarderItemComputer::Init(v7, a1);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(LPITEMIDLIST *, GUID *, _QWORD *))&(*v7)->mkid.cb)(
             v7,
             &GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c,
             a3);
    (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*v7)[5].mkid.cb + 1))(v7);
  }
  return (unsigned int)v5;
}
