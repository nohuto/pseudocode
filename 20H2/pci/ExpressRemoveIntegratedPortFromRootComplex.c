/*
 * XREFs of ExpressRemoveIntegratedPortFromRootComplex @ 0x1C0055A40
 * Callers:
 *     PciDestroyDevice @ 0x1C0010AA4 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressRemoveIntegratedPortFromRootComplex(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 i; // rax

  v1 = *(_QWORD *)(a1 + 16);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v1 + 32), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)a1 == 9 )
  {
    v3 = (unsigned int)(*(_DWORD *)a1 - 9 + 8);
  }
  else
  {
    if ( *(_DWORD *)a1 != 10 )
      goto LABEL_6;
    v3 = 16LL;
  }
  v4 = *(_QWORD *)(v3 + v1);
  if ( v4 )
  {
    if ( v4 == a1 )
    {
      *(_QWORD *)(v3 + v1) = *(_QWORD *)(a1 + 64);
    }
    else
    {
      for ( i = *(_QWORD *)(v4 + 64); i; i = *(_QWORD *)(i + 64) )
      {
        if ( i == a1 )
        {
          *(_QWORD *)(v4 + 64) = *(_QWORD *)(a1 + 64);
          break;
        }
        v4 = i;
      }
    }
  }
LABEL_6:
  KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
  KeLeaveCriticalRegion();
}
