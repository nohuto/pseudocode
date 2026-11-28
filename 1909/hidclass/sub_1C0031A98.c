/*
 * XREFs of sub_1C0031A98 @ 0x1C0031A98
 * Callers:
 *     sub_1C0032654 @ 0x1C0032654 (sub_1C0032654.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1C0031A98(__int64 a1)
{
  void *v1; // rbp
  _DWORD *v3; // rcx
  __int64 i; // rdi
  __int64 v5; // r14
  _UNICODE_STRING *v6; // rcx
  PVOID v7; // rcx

  v1 = *(void **)a1;
  *(_QWORD *)a1 = MmBadPointer;
  v3 = *(_DWORD **)(a1 + 200);
  if ( v3 && v3 != MmBadPointer )
  {
    for ( i = 0LL; (unsigned int)i < *v3; i = (unsigned int)(i + 1) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * i);
      v6 = *(_UNICODE_STRING **)(v5 + 88);
      if ( v6 && v6 != MmBadPointer )
      {
        RtlFreeUnicodeString(v6);
        ExFreePoolWithTag(*(PVOID *)(v5 + 88), 0);
        *(_QWORD *)(v5 + 88) = MmBadPointer;
      }
      ObfDereferenceObject(*(PVOID *)(*(_QWORD *)(a1 + 200) + 8 * i + 8));
      IoDeleteDevice(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 200) + 8 * i + 8));
      v3 = *(_DWORD **)(a1 + 200);
    }
    ExFreePoolWithTag(v3, 0);
  }
  v7 = *(PVOID *)(a1 + 216);
  *(_QWORD *)(a1 + 200) = MmBadPointer;
  if ( v7 && v7 != MmBadPointer )
    ExFreePoolWithTag(v7, 0);
  *(_QWORD *)(a1 + 216) = MmBadPointer;
  ObfDereferenceObject(v1);
  IoDeleteDevice((PDEVICE_OBJECT)v1);
  return 1;
}
