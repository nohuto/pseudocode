/*
 * XREFs of ?_PartitionOnValue@CNonFileTable@@AEAAXPEAULOOKUP_ENTRY@@IIQEAI@Z @ 0x18010ABD8
 * Callers:
 *     ?Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z @ 0x1800B235C (-Prune@CNonFileTable@@QEAAXPEAPEAU_HashTable@@H@Z.c)
 *     ?FindNthElement@CNonFileTable@@AEAAXI@Z @ 0x180240528 (-FindNthElement@CNonFileTable@@AEAAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CNonFileTable::_PartitionOnValue(
        CNonFileTable *this,
        struct LOOKUP_ENTRY *a2,
        __int64 i,
        unsigned int a4,
        unsigned int *const a5)
{
  __int64 v5; // rbx
  unsigned int v7; // edi
  struct LOOKUP_ENTRY *v8; // r10
  unsigned int v9; // eax
  __int128 v10; // xmm3
  __int64 v11; // rcx
  __int64 v12; // xmm2_8
  __int64 v13; // rdx

  v5 = 0LL;
  v7 = 0;
  if ( (_DWORD)i )
  {
    v8 = a2;
    for ( i = (unsigned int)i; i; --i )
    {
      v9 = *((_WORD *)v8 + 3) & 0x7FFF;
      if ( v9 >= a4 )
      {
        if ( v9 != a4 )
          goto LABEL_6;
        v10 = *(_OWORD *)v8;
        v12 = *((_QWORD *)v8 + 2);
        v11 = 3LL * v7;
        *(_OWORD *)v8 = *(_OWORD *)((char *)a2 + 24 * v7);
        *((_QWORD *)v8 + 2) = *((_QWORD *)a2 + 3 * v7 + 2);
      }
      else
      {
        v10 = *(_OWORD *)v8;
        v11 = 3 * v5;
        v12 = *((_QWORD *)v8 + 2);
        v5 = (unsigned int)(v5 + 1);
        v13 = 3LL * v7;
        *(_OWORD *)v8 = *(_OWORD *)((char *)a2 + 24 * v7);
        *((_QWORD *)v8 + 2) = *((_QWORD *)a2 + 3 * v7 + 2);
        *(_OWORD *)((char *)a2 + 8 * v13) = *(_OWORD *)((char *)a2 + 8 * v11);
        *((_QWORD *)a2 + v13 + 2) = *((_QWORD *)a2 + v11 + 2);
      }
      *(_OWORD *)((char *)a2 + 8 * v11) = v10;
      ++v7;
      *((_QWORD *)a2 + v11 + 2) = v12;
LABEL_6:
      v8 = (struct LOOKUP_ENTRY *)((char *)v8 + 24);
    }
  }
  *a5 = v5;
  a5[1] = v7;
}
