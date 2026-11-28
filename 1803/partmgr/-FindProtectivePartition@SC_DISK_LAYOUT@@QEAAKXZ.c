/*
 * XREFs of ?FindProtectivePartition@SC_DISK_LAYOUT@@QEAAKXZ @ 0x1C0004C34
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001CF00 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SC_DISK_LAYOUT::FindProtectivePartition(SC_DISK_LAYOUT *this)
{
  unsigned int v1; // r8d
  __int64 i; // rdx
  __int64 v3; // rax
  unsigned int v5; // eax
  _BYTE *v6; // rcx

  if ( *(_DWORD *)this )
  {
    if ( *(_DWORD *)this == 1 )
    {
      v1 = *((_DWORD *)this + 1);
      for ( i = 0LL; (unsigned int)i < v1; i = (unsigned int)(i + 1) )
      {
        v3 = *((_QWORD *)this + 18 * i + 10) - *(_QWORD *)&PARTITION_SPACES_GUID.Data1;
        if ( !v3 )
          v3 = *((_QWORD *)this + 18 * i + 11) - *(_QWORD *)PARTITION_SPACES_GUID.Data4;
        if ( !v3 )
          return (unsigned int)i;
      }
    }
LABEL_8:
    LODWORD(i) = -1;
    return (unsigned int)i;
  }
  v5 = *((_DWORD *)this + 1);
  LODWORD(i) = 0;
  if ( !v5 )
    goto LABEL_8;
  v6 = (char *)this + 80;
  while ( *v6 != 0xE7 )
  {
    LODWORD(i) = i + 1;
    v6 += 144;
    if ( (unsigned int)i >= v5 )
      goto LABEL_8;
  }
  return (unsigned int)i;
}
