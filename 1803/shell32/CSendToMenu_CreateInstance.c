/*
 * XREFs of CSendToMenu_CreateInstance @ 0x180420900
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSendToMenu@@QEAA@XZ @ 0x18041EBC0 (--0CSendToMenu@@QEAA@XZ.c)
 *     ?QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041F3E0 (-QueryInterface@CSendToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CSendToMenu@@UEAAKXZ @ 0x18041F480 (-Release@CSendToMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CSendToMenu_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CSendToMenu *v6; // rax
  CSendToMenu *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CSendToMenu *)operator new((DirectUI *)0x1E8, (const struct std::nothrow_t *)&std::nothrow);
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
