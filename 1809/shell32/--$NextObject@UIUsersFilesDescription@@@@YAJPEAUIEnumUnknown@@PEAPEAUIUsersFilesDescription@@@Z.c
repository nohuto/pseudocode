/*
 * XREFs of ??$NextObject@UIUsersFilesDescription@@@@YAJPEAUIEnumUnknown@@PEAPEAUIUsersFilesDescription@@@Z @ 0x18032D2EC
 * Callers:
 *     ?_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x18032FECC (-_GetNextItem@CHomeGroupEnumeratorBase@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NextObject<IUsersFilesDescription>(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, &v5, v6);
  if ( !v3 )
  {
    v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(v5, &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
