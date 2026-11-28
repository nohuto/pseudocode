/*
 * XREFs of ??R_lambda_9a84a8c6dc87b119cb6122b84f677a80_@@QBEXPBDAAGG@Z @ 0x69A242C7
 * Callers:
 *     ?Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z @ 0x69A24D5A (-Serialize@SerializedFailure@details_abi@wil@@SG_NABUFEATURE_ERROR@@PAIPAXI@Z.c)
 * Callees:
 *     memcpy_s @ 0x698FC584 (memcpy_s.c)
 */

void __userpurge _lambda_9a84a8c6dc87b119cb6122b84f677a80_::operator()(
        int a1@<ecx>,
        int a2@<ebx>,
        char *Src,
        unsigned __int16 *a4,
        unsigned __int16 a5)
{
  int v6; // eax
  char *v7; // ecx
  int v8; // ebx
  size_t v9; // [esp-8h] [ebp-10h]

  if ( Src )
  {
    HIDWORD(v9) = a2;
    if ( !a5 )
      goto LABEL_7;
    v6 = strcmp(Src, (const char *)(**(_DWORD **)a1 + a5));
    if ( v6 )
      v6 = v6 < 0 ? -1 : 1;
    if ( v6 )
    {
LABEL_7:
      v7 = &Src[strlen(Src) + 1];
      v8 = v7 - Src;
      **(_DWORD **)(a1 + 4) += v7 - Src;
      if ( **(_DWORD **)(a1 + 4) <= **(_DWORD **)(a1 + 8) )
      {
        LODWORD(v9) = v7 - Src;
        memcpy_s(**(void ***)(a1 + 12), **(_DWORD **)(a1 + 16) - **(_DWORD **)(a1 + 12), v8, Src, v9);
        *a4 = **(_WORD **)(a1 + 12) - **(_WORD **)a1;
        **(_DWORD **)(a1 + 12) += v8;
      }
    }
    else
    {
      *a4 = a5;
    }
  }
}
