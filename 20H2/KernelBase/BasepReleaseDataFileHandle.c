/*
 * XREFs of BasepReleaseDataFileHandle @ 0x18002ADC4
 * Callers:
 *     FreeLibrary @ 0x18002ACE0 (FreeLibrary.c)
 * Callees:
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 */

void __fastcall BasepReleaseDataFileHandle(__int64 a1)
{
  unsigned int v2; // eax
  _QWORD *v3; // rcx
  __int64 v4; // rbx
  _QWORD *v5; // rax

  RtlAcquireSRWLockExclusive(&BaseDataFileHandleTableLock);
  if ( BaseDataFileHandleTable )
  {
    v2 = 0;
    if ( BaseDataFileHandleTableElementCount )
    {
      v3 = BaseDataFileHandleTable;
      while ( *v3 != a1 )
      {
        ++v2;
        v3 += 2;
        if ( v2 >= BaseDataFileHandleTableElementCount )
          goto LABEL_2;
      }
      v4 = 2LL * v2;
      CloseHandle(*((HANDLE *)BaseDataFileHandleTable + 2 * v2 + 1));
      v5 = BaseDataFileHandleTable;
      *((_QWORD *)BaseDataFileHandleTable + v4) = 0LL;
      v5[v4 + 1] = 0LL;
    }
  }
LABEL_2:
  RtlReleaseSRWLockExclusive(&BaseDataFileHandleTableLock);
}
