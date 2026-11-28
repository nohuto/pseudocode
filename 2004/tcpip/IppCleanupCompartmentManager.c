/*
 * XREFs of IppCleanupCompartmentManager @ 0x1C0168360
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppRemoveCompartment @ 0x1C0168E3C (IppRemoveCompartment.c)
 */

void __fastcall IppCleanupCompartmentManager(__int64 a1)
{
  unsigned int i; // edi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  for ( i = 0; i < *(_DWORD *)(a1 + 17724); ++i )
  {
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 17728) + 16LL * i);
    while ( 1 )
    {
      v4 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
        break;
      IppRemoveCompartment(v4 - 6);
      IppDereferenceCompartment(v4 - 6);
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 17728), 0);
}
