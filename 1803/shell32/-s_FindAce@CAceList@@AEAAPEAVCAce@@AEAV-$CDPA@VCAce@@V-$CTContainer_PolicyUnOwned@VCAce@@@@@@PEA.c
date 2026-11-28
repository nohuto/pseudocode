/*
 * XREFs of ?s_FindAce@CAceList@@AEAAPEAVCAce@@AEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAXEPEBV2@@Z @ 0x180027A4C
 * Callers:
 *     ?_AddExplicitAceToDpa@CAceList@@AEAAJAEAV?$CDPA@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@PEAVCAce@@@Z @ 0x180027B08 (-_AddExplicitAceToDpa@CAceList@@AEAAJAEAV-$CDPA@VCAce@@V-$CTContainer_PolicyUnOwned@VCAce@@@@@@P.c)
 *     ?_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z @ 0x180062F20 (-_ValidateRecycleBinDirAces@@YAJPEAU_ACL@@@Z.c)
 *     ?SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z @ 0x1801E2318 (-SetExplicitAllowAce@CAceList@@QEAAJPEAXKE@Z.c)
 * Callees:
 *     ?EqualAce@CAce@@QEBA_NPEBV1@@Z @ 0x180027D58 (-EqualAce@CAce@@QEBA_NPEBV1@@Z.c)
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 */

CAce *__fastcall CAceList::s_FindAce(__int64 a1, HDPA *a2, void *a3, char a4, struct CAce *a5)
{
  __int64 v5; // rbx
  int v9; // ebp
  int v10; // esi
  CAce *Ptr; // rax
  CAce *v12; // rdi
  BOOL v13; // eax
  BOOL v15; // eax

  v5 = 0LL;
  if ( *a2 )
    v9 = *(_DWORD *)*a2;
  else
    v9 = 0;
  v10 = 0;
  if ( v9 > 0 )
  {
    while ( 1 )
    {
      Ptr = (CAce *)g_pfn_DPA_GetPtr(*a2, v10);
      v12 = Ptr;
      if ( a5 )
      {
        v13 = CAce::EqualAce(Ptr, a5);
        goto LABEL_6;
      }
      v15 = *((_DWORD *)Ptr + 6) == 0;
      if ( *((_DWORD *)v12 + 6) || a4 == -1 )
        goto LABEL_11;
      if ( *((_BYTE *)v12 + 1) != a4 )
        break;
LABEL_12:
      v13 = EqualSid(*((PSID *)v12 + 1), a3);
LABEL_6:
      if ( v13 )
        return v12;
LABEL_7:
      if ( ++v10 >= v9 )
        return (CAce *)v5;
    }
    v15 = 0;
LABEL_11:
    if ( !v15 )
      goto LABEL_7;
    goto LABEL_12;
  }
  return (CAce *)v5;
}
