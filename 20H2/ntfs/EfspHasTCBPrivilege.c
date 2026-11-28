/*
 * XREFs of EfspHasTCBPrivilege @ 0x1C028700C
 * Callers:
 *     EfsFileControl @ 0x1C0284A20 (EfsFileControl.c)
 * Callees:
 *     <none>
 */

char EfspHasTCBPrivilege()
{
  unsigned int *PoolWithTag; // rbx
  char v1; // di
  unsigned int v2; // ecx
  _DWORD *v3; // rax
  ULONG TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF
  HANDLE TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  TokenHandle = 0LL;
  PoolWithTag = 0LL;
  TokenInformationLength = 0;
  v1 = 0;
  if ( ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &TokenHandle) >= 0
    && ZwQueryInformationToken(TokenHandle, TokenPrivileges, 0LL, 0, &TokenInformationLength) == -1073741789 )
  {
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, TokenInformationLength, 0x4B736645u);
    if ( PoolWithTag )
    {
      if ( ZwQueryInformationToken(
             TokenHandle,
             TokenPrivileges,
             PoolWithTag,
             TokenInformationLength,
             &TokenInformationLength) >= 0 )
      {
        v2 = 0;
        if ( *PoolWithTag )
        {
          v3 = PoolWithTag + 2;
          while ( *(v3 - 1) != 7 || *v3 )
          {
            ++v2;
            v3 += 3;
            if ( v2 >= *PoolWithTag )
              goto LABEL_12;
          }
          v1 = 1;
        }
      }
    }
  }
LABEL_12:
  if ( TokenHandle )
    ZwClose(TokenHandle);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v1;
}
