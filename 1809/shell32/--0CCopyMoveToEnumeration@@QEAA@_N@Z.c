/*
 * XREFs of ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x180494ECC
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x1804954DC (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1800488A8 (-_Tidy@-$_Func_class@JPEAG_KPEA_KU_Nil@wistd@@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180496A40 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 */

CCopyMoveToEnumeration *__fastcall CCopyMoveToEnumeration::CCopyMoveToEnumeration(
        CCopyMoveToEnumeration *this,
        char a2)
{
  char *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rdx
  _QWORD v7[15]; // [rsp+20h] [rbp-78h] BYREF

  *((_BYTE *)this + 12) = a2;
  *(_QWORD *)this = &CCopyMoveToEnumeration::`vftable';
  *((_DWORD *)this + 2) = 1;
  v3 = (char *)this + 16;
  v7[1] = v3;
  *(_QWORD *)v3 = &CAutoDestItemsList::`vftable';
  *((_DWORD *)v3 + 2) = 0;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_DWORD *)v3 + 6) = 0;
  *((_DWORD *)v3 + 7) = 50;
  *((_DWORD *)this + 12) = 0;
  v7[0] = off_18057E2B0;
  v7[13] = v7;
  CAutoDestItemsList::Refresh((CAutoDestItemsList *)v3);
  wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v7,
    v4);
  wistd::_Func_class<long,unsigned short *,unsigned __int64,unsigned __int64 *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v7,
    v5);
  return this;
}
