/*
 * XREFs of sub_1802AF0C4 @ 0x1802AF0C4
 * Callers:
 *     sub_1802AEA3C @ 0x1802AEA3C (sub_1802AEA3C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802AE938 @ 0x1802AE938 (sub_1802AE938.c)
 */

__int64 __fastcall sub_1802AF0C4(__int64 a1)
{
  NTSTATUS v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  _WORD *v6; // rax
  PVOID Buffer; // [rsp+20h] [rbp-58h] BYREF
  PVOID PolicyHandle; // [rsp+28h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a1 + 24) )
    return 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v3 = LsaOpenPolicy(0LL, &ObjectAttributes, 1u, &PolicyHandle);
  v4 = v3 | 0x10000000;
  if ( v3 >= 0 )
  {
    v5 = LsaQueryInformationPolicy(PolicyHandle, PolicyAccountDomainInformation, &Buffer);
    v4 = v5 | 0x10000000;
    if ( v5 >= 0 )
    {
      v4 = -2147024882;
      v6 = LocalAlloc(0x40u, *(unsigned __int16 *)Buffer + 2LL);
      *(_QWORD *)(a1 + 24) = v6;
      if ( v6 )
      {
        v4 = sub_1802AE938(v6, *(unsigned __int16 *)Buffer + 2LL, *((_QWORD *)Buffer + 1), *(unsigned __int16 *)Buffer);
        if ( v4 < 0 )
        {
          LocalFree(*(HLOCAL *)(a1 + 24));
          *(_QWORD *)(a1 + 24) = 0LL;
        }
      }
      LsaFreeMemory(Buffer);
    }
    LsaClose(PolicyHandle);
  }
  return (unsigned int)v4;
}
