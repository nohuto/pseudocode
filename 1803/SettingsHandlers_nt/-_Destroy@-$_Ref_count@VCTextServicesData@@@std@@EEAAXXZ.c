/*
 * XREFs of ?_Destroy@?$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ @ 0x180113CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x18010FC50 (--_GCTextServicesData@@QEAAPEAXI@Z.c)
 */

CTextServicesData *__fastcall std::_Ref_count<CTextServicesData>::_Destroy(__int64 a1)
{
  CTextServicesData *v1; // rcx
  CTextServicesData *result; // rax

  v1 = *(CTextServicesData **)(a1 + 16);
  if ( v1 )
    return CTextServicesData::`scalar deleting destructor'(v1);
  return result;
}
