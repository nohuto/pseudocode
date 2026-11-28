/*
 * XREFs of FlEtRegisterCallouts @ 0x1C00D5C74
 * Callers:
 *     FlEtInitializeCallouts @ 0x1C00D5C28 (FlEtInitializeCallouts.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     FlEtUnregisterCallouts @ 0x1C01B3234 (FlEtUnregisterCallouts.c)
 */

__int64 FlEtRegisterCallouts()
{
  __int64 v0; // rbx
  __int64 (__fastcall **i)(int, int, int, int, __int64, int, __int64); // rdi
  __int128 v2; // xmm0
  int v3; // esi
  _OWORD v5[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v5, 0, sizeof(v5));
  v0 = 0LL;
  for ( i = &off_1C01C29C8; ; i += 4 )
  {
    v2 = *(_OWORD *)*(i - 1);
    *((_QWORD *)&v5[1] + 1) = *i;
    *(_QWORD *)&v5[2] = i[1];
    LODWORD(v5[1]) = *((_DWORD *)i + 4);
    v5[0] = v2;
    v3 = FwpsCalloutRegisterWithoutDevice0(v5, 0LL);
    if ( v3 < 0 )
      break;
    if ( (unsigned __int64)++v0 >= 4 )
      return (unsigned int)v3;
  }
  FlEtUnregisterCallouts(v0);
  return (unsigned int)v3;
}
