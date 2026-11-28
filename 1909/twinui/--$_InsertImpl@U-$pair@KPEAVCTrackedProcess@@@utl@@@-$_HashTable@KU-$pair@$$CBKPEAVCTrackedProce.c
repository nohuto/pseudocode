/*
 * XREFs of ??$_InsertImpl@U?$pair@KPEAVCTrackedProcess@@@utl@@@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AU?$pair@V?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@utl@@_N@1@U?$integral_constant@_N$0A@@1@V?$_DlistConstIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@$$QEAU?$pair@KPEAVCTrackedProcess@@@1@@Z @ 0x180065CB0
 * Callers:
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x1800659C8 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 * Callees:
 *     ?_InsertNode@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAA?AV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@2@PEAU?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@0_K@Z @ 0x180065DB4 (-_InsertNode@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@V.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEAAXXZ @ 0x18006E13C (-_InitBuckets@-$_HashTable@KU-$pair@$$CBKPEAVCTrackedProcess@@@utl@@U-$hash@K@2@U-$equal_to@K@2@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertImpl<utl::pair<unsigned long,CTrackedProcess *>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int *a5)
{
  unsigned int *v5; // r14
  __int64 *i; // rbx
  __int64 v9; // r10
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  __int64 v12; // r8
  __int64 *v13; // rcx
  _DWORD *v14; // rax
  _QWORD *inserted; // rax
  void *v17; // rax

  v5 = a5;
  *(_QWORD *)a2 = 0LL;
  i = 0LL;
  *(_BYTE *)(a2 + 8) = 0;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = 8LL << *(_BYTE *)(a1 + 32);
  v11 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *v5) ^ ((0xFF51AFD7ED558CCDuLL * *v5) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *v5) ^ ((0xFF51AFD7ED558CCDuLL * *v5) >> 33))) >> 33);
  v12 = v11 & (v10 - 1);
  if ( v9 )
  {
    v13 = *(__int64 **)(v9 + 16 * v12);
    if ( v13 )
    {
      if ( a4 && a4 != (__int64 *)a1 && ((v10 - 1) & a4[2]) == v12 )
      {
        for ( i = a4; i != v13; i = (__int64 *)i[1] )
        {
          if ( v11 > i[2] )
            break;
        }
      }
      else
      {
        i = *(__int64 **)(v9 + 16 * v12);
      }
      while ( i != **(__int64 ***)(v9 + 16 * v12 + 8) )
      {
        if ( i[2] >= v11 )
        {
          if ( i[2] > v11 )
            break;
          if ( *v5 == *((_DWORD *)i + 6) )
            goto LABEL_26;
        }
        i = (__int64 *)*i;
      }
    }
  }
  else
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
      v17 = 0LL;
    else
      v17 = operator new(16 * v10, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)(a1 + 16) = v17;
    if ( !v17 )
    {
LABEL_26:
      *(_QWORD *)a2 = i;
      return a2;
    }
    utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InitBuckets(a1);
  }
  v14 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
  {
    v14[6] = *v5;
    *((_QWORD *)v14 + 4) = *((_QWORD *)v5 + 1);
    *((_QWORD *)v14 + 2) = v11;
    inserted = (_QWORD *)utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_InsertNode(
                           a1,
                           (unsigned int)&a5,
                           (_DWORD)i,
                           (_DWORD)v14,
                           v11);
    *(_BYTE *)(a2 + 8) = 1;
    *(_QWORD *)a2 = *inserted;
  }
  return a2;
}
