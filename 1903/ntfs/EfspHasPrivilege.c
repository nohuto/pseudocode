/*
 * XREFs of EfspHasPrivilege @ 0x1C005BC5C
 * Callers:
 *     EfpsPerformAccessCheck @ 0x1C0259044 (EfpsPerformAccessCheck.c)
 *     EfspPostCreate @ 0x1C025C254 (EfspPostCreate.c)
 * Callees:
 *     <none>
 */

bool __fastcall EfspHasPrivilege(void *a1)
{
  bool v1; // bl
  unsigned int v2; // edx
  _DWORD *v3; // rax
  PVOID TokenInformation; // [rsp+48h] [rbp+20h] BYREF

  v1 = 0;
  TokenInformation = 0LL;
  if ( SeQueryInformationToken(a1, TokenPrivileges, &TokenInformation) >= 0 )
  {
    v2 = 0;
    if ( *(_DWORD *)TokenInformation )
    {
      v3 = (char *)TokenInformation + 8;
      while ( *(v3 - 1) != 18 || *v3 )
      {
        ++v2;
        v3 += 3;
        if ( v2 >= *(_DWORD *)TokenInformation )
          goto LABEL_9;
      }
      v1 = (*((_BYTE *)TokenInformation + 12 * v2 + 12) & 2) != 0;
    }
  }
LABEL_9:
  if ( TokenInformation )
    ExFreePoolWithTag(TokenInformation, 0);
  return v1;
}
