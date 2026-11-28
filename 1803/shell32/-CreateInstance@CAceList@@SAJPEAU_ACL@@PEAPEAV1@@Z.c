/*
 * XREFs of ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800630B0
 * Callers:
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180062F20 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1801E2D34 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x180027B68 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ??_GCAceList@@QEAAPEAXI@Z @ 0x180027C98 (--_GCAceList@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAceList::CreateInstance(struct _ACL *a1, HDPA **a2)
{
  int v4; // edi
  HDPA *v5; // rax
  HDPA *v6; // rbx

  v4 = -2147024882;
  v5 = (HDPA *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    v5[1] = 0LL;
    v5[2] = 0LL;
    *((_DWORD *)v5 + 7) = 0;
    *((_DWORD *)v5 + 6) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CAceList::_InitFromAcl(v6, a1);
    if ( v4 < 0 )
      CAceList::`scalar deleting destructor'(v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
