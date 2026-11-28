/*
 * XREFs of ??0CCopyMoveToEnumeration@@QEAA@_N@Z @ 0x180498214
 * Callers:
 *     ?CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z @ 0x18049883C (-CCopyMoveToEnumeration_CreateInstance@@YAJ_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180499CA0 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 */

CCopyMoveToEnumeration *__fastcall CCopyMoveToEnumeration::CCopyMoveToEnumeration(
        CCopyMoveToEnumeration *this,
        char a2)
{
  char *v3; // rcx
  _QWORD v5[13]; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v6; // [rsp+90h] [rbp-18h]

  *((_BYTE *)this + 12) = a2;
  *(_QWORD *)this = &CCopyMoveToEnumeration::`vftable';
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 6) = 0;
  v3 = (char *)this + 16;
  v5[1] = v3;
  *(_QWORD *)v3 = &CAutoDestItemsList::`vftable';
  *((_QWORD *)v3 + 2) = 0LL;
  *((_DWORD *)v3 + 6) = 0;
  v5[0] = off_180580E40;
  *((_DWORD *)v3 + 7) = 50;
  *((_DWORD *)this + 12) = 0;
  v6 = v5;
  CAutoDestItemsList::Refresh((CAutoDestItemsList *)v3);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 24LL))(v6);
  return this;
}
