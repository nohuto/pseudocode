/*
 * XREFs of CSendToMenu_CreateInstance @ 0x180015C10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x180015CA0 (-Release@CSendToMenu@@UEAAKXZ.c)
 *     ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015E20 (-QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CSendToMenu@@QEAA@XZ @ 0x180015ECC (--0CSendToMenu@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSendToMenu_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CSendToMenu *v6; // rax
  CSendToMenu *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CSendToMenu *)operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CSendToMenu::CSendToMenu(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    Interface = CSendToMenu::QueryInterface(v7, a2, a3);
    CSendToMenu::Release(v7);
  }
  return Interface;
}
