/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800971B0
 * Callers:
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x1800315C0 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?_FreshenKids@CIDLNode@@IEAAXXZ @ 0x180034280 (-_FreshenKids@CIDLNode@@IEAAXXZ.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x18014EF44 (--1CIDLNode@@QEAA@XZ.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18032E530 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CLinkedWalk<CIDLNode>::Step(__int64 ***a1)
{
  __int64 **v1; // rdx
  __int64 *v2; // rdx

  v1 = a1[1];
  if ( v1 )
  {
    v2 = *v1;
    goto LABEL_4;
  }
  v2 = 0LL;
  if ( *a1 )
  {
    v2 = **a1;
LABEL_4:
    a1[1] = (__int64 **)v2;
  }
  return v2 != 0LL;
}
