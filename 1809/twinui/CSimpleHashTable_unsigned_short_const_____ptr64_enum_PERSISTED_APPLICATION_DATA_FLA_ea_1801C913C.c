/*
 * XREFs of CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_7407520925829ac2f84bde80a6f005dd___ @ 0x1801C913C
 * Callers:
 *     ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z @ 0x1801C9930 (-RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z.c)
 * Callees:
 *     _lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator() @ 0x1801C9368 (_lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_--operator().c)
 */

_UNKNOWN **__fastcall CSimpleHashTable_unsigned_short_const_____ptr64_enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_7407520925829ac2f84bde80a6f005dd___(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 i; // rdi
  _UNKNOWN **v6; // r14
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      result = *(_UNKNOWN ***)(a1 + 16);
      if ( LODWORD(result[3 * i]) == 1 )
      {
        v6 = &result[3 * i];
        result = (_UNKNOWN **)lambda_0cbd7811cb1e99b46e1fcbf266a76fcf_::operator()(a2, v6 + 1);
        if ( (_DWORD)result )
        {
          CoTaskMemFree(v6[1]);
          result = *(_UNKNOWN ***)(a1 + 16);
          if ( LODWORD(result[3 * i]) == 1 )
          {
            LODWORD(result[3 * i]) = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
      }
    }
  }
  return result;
}
