/*
 * XREFs of ?InitFileAssoc@CProgidArray@@QEAAJPEBGPEAUIQuerySource@@_N@Z @ 0x180049D38
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180060AC4 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 * Callees:
 *     ?EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z @ 0x18004997C (-EnumerateCapableFileHandlers@CProgidArray@@QEAAXPEBG@Z.c)
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x180049DF4 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAssociationElement@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAssociationElement@@@@@@QEAAJ_K0@Z @ 0x18008FE10 (-_EnsureCapacity@-$CTSimpleArray@PEAUAssociationElement@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUAss.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgidArray::InitFileAssoc(
        CProgidArray *this,
        unsigned __int16 *a2,
        struct IQuerySource *a3,
        char a4)
{
  __int64 result; // rax
  void *v9; // rcx
  __int64 v10; // rbx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  result = CTSimpleArray<AssociationElement *,4294967294,CTPolicyCoTaskMem<AssociationElement *>,CSimpleArrayStandardCompareHelper<AssociationElement *>,CSimpleArrayStandardMergeHelper<AssociationElement *>>::_EnsureCapacity(
             this,
             2LL);
  if ( (int)result >= 0 )
  {
    pv = 0LL;
    if ( a3
      && (*(int (__fastcall **)(struct IQuerySource *, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)a3 + 32LL))(
           a3,
           0LL,
           0LL,
           &pv) >= 0 )
    {
      CProgidArray::FindOrAdd(this, (const unsigned __int16 *)pv);
    }
    else if ( !a4 )
    {
      CProgidArray::EnumerateCapableFileHandlers(this, a2);
    }
    v9 = pv;
    pv = 0LL;
    v10 = *((_QWORD *)this + 1);
    CoTaskMemFree(v9);
    result = 0LL;
    if ( !v10 )
      return 2147942402LL;
  }
  return result;
}
