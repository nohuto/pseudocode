/*
 * XREFs of ??Hiterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AV012@_J@Z @ 0x18018F3BC
 * Callers:
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800F1790 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 * Callees:
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800F389C (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::iterator::operator+(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *v3; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_BYTE **)a1;
  *(_QWORD *)a2 = *(_QWORD *)a1;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  if ( *v3 == 1 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "cannot use offsets with object iterators");
    throw (std::domain_error *)pExceptionObject;
  }
  if ( *v3 == 2 )
    *(_QWORD *)(a2 + 16) += 16 * a3;
  else
    *(_QWORD *)(a2 + 24) += a3;
  return a2;
}
