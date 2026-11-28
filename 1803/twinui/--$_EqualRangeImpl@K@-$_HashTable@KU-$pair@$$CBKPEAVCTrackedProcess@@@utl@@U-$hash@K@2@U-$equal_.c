/*
 * XREFs of ??$_EqualRangeImpl@K@?$_HashTable@KU?$pair@$$CBKPEAVCTrackedProcess@@@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@2@$0A@@utl@@AEBAXU?$integral_constant@_N$0A@@1@AEBKAEAV?$_DlistIt@U?$_HashNode@U?$pair@$$CBKPEAVCTrackedProcess@@@utl@@@utl@@U?$pair@$$CBKPEAVCTrackedProcess@@@2@@1@2AEA_K@Z @ 0x18001CC68
 * Callers:
 *     ?AddProcess@CBamThrottleSettings@@AEAAJKHH@Z @ 0x18001DB14 (-AddProcess@CBamThrottleSettings@@AEAAJKHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall utl::_HashTable<unsigned long,utl::pair<unsigned long const,CTrackedProcess *>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,CTrackedProcess *>>,0>::_EqualRangeImpl<unsigned long>(
        __int64 *a1,
        __int64 a2,
        unsigned int *a3,
        __int64 **a4,
        _QWORD *a5,
        __int64 *a6)
{
  __int64 *v6; // r10
  int v7; // ebx
  __int64 v8; // r11
  unsigned __int64 v9; // r8
  __int64 v10; // rax
  __int64 *v11; // rcx
  __int64 *result; // rax

  v6 = a1;
  if ( a1[2] )
  {
    v7 = *a3;
    v8 = 1LL;
    v9 = (0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *a3) ^ ((0xFF51AFD7ED558CCDuLL * *a3) >> 33))) ^ ((0xC4CEB9FE1A85EC53uLL * ((0xFF51AFD7ED558CCDuLL * *a3) ^ ((0xFF51AFD7ED558CCDuLL * *a3) >> 33))) >> 33);
    v10 = a1[2] + 16 * (v9 & ((8LL << *((_BYTE *)a1 + 32)) - 1));
    v11 = *(__int64 **)v10;
    if ( *(_QWORD *)v10 )
    {
      while ( v11 != **(__int64 ***)(v10 + 8) )
      {
        if ( v11[2] >= v9 )
        {
          if ( v11[2] > v9 )
            break;
          if ( v7 == *((_DWORD *)v11 + 6) )
          {
            *a4 = v11;
            v6 = (__int64 *)*v11;
            goto LABEL_9;
          }
        }
        v11 = (__int64 *)*v11;
      }
    }
  }
  *a4 = v6;
  v8 = 0LL;
LABEL_9:
  *a5 = v6;
  result = a6;
  *a6 = v8;
  return result;
}
