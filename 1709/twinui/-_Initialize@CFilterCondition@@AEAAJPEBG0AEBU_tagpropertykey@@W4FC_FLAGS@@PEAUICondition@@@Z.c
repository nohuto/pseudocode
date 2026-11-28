/*
 * XREFs of ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x1801B61F0
 * Callers:
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B6354 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801B5B9C (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CFilterCondition::_Initialize(
        CFilterCondition *this,
        const wchar_t *pszName,
        const wchar_t *pszNameInFolder,
        const _tagpropertykey *type,
        FC_FLAGS pc,
        ICondition *a6)
{
  __int64 result; // rax

  this->_key = PKEY_Null;
  this->_type = pc;
  result = 0LL;
  if ( !pszName || (result = SHSysAllocString(pszName, &this->_bstrName), (int)result >= 0) )
  {
    if ( pszNameInFolder )
      result = SHSysAllocString(pszNameInFolder, &this->_bstrNameInFolder);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(ICondition *, GUID *, ICondition **, const _tagpropertykey *))a6->QueryInterface)(
               a6,
               &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
               &this->_pc,
               type);
  }
  return result;
}
