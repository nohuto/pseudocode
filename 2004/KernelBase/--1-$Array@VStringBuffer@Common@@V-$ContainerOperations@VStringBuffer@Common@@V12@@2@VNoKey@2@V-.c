/*
 * XREFs of ??1?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAA@XZ @ 0x180083BE8
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800835F0 (RemoveExtensionProgIds.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18004174C (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Delete@?$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z @ 0x1800E8E94 (-Delete@-$ContainerOperations@VStringBuffer@Common@@V12@@Common@@SAXPEAVStringBuffer@2@@Z.c)
 */

void __fastcall Common::Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>::~Array<Common::StringBuffer,Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>,Common::NoKey,Common::ContainerOperations<Common::NoKey,Common::StringBuffer>,Common::ArrayOperations<Common::StringBuffer,Common::NoKey>>(
        __int64 a1)
{
  PVOID *v1; // rax
  PVOID *v3; // rcx
  unsigned __int64 i; // rdi

  v1 = *(PVOID **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(PVOID **)a1;
    if ( *(_BYTE *)(a1 + 24) )
    {
      for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
      {
        if ( v1[i] )
        {
          Common::ContainerOperations<Common::StringBuffer,Common::StringBuffer>::Delete(v1[i]);
          v1 = *(PVOID **)a1;
          v3 = *(PVOID **)a1;
        }
      }
    }
    Common::GlobalHeap::Free(v3);
  }
}
