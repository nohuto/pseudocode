/*
 * XREFs of sub_1C0032840 @ 0x1C0032840
 * Callers:
 *     sub_1C002A300 @ 0x1C002A300 (sub_1C002A300.c)
 * Callees:
 *     sub_1C000D740 @ 0x1C000D740 (sub_1C000D740.c)
 *     _guard_dispatch_icall_nop @ 0x1C0010150 (_guard_dispatch_icall_nop.c)
 *     sub_1C001396C @ 0x1C001396C (sub_1C001396C.c)
 *     sub_1C00196AC @ 0x1C00196AC (sub_1C00196AC.c)
 */

_UNKNOWN **__fastcall sub_1C0032840(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(_QWORD, __int64); // rax
  __int64 v3; // rbx
  _IRP *v5; // rcx
  PVOID v6; // r8
  __int64 v7; // rcx
  _UNICODE_STRING *v8; // rcx
  _UNKNOWN **result; // rax

  v2 = *(void (__fastcall **)(_QWORD, __int64))(a2 + 120);
  v3 = a2;
  *(_DWORD *)(a2 + 4) = 1;
  if ( v2 && v2 != MmBadPointer )
    v2(*(_QWORD *)(a2 + 128), 2LL);
  if ( !*(_BYTE *)(v3 + 256) && *(int *)(a1 + 272) > 1 && *(int *)(a1 + 268) > 1 )
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(v3 + 48), 2u);
  v5 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(v3 + 96), 0LL);
  if ( v5 )
    IoCancelIrp(v5);
  v6 = *(PVOID *)(a1 + 80);
  if ( v6 && v6 != MmBadPointer )
  {
    v7 = (__int64)v6 + 352 * *(unsigned int *)(v3 + 12);
    if ( *(_BYTE *)(v7 + 268) )
      sub_1C00196AC(v7, 1);
    sub_1C001396C(v3);
  }
  if ( !*(_BYTE *)(a1 + 516) )
  {
    v8 = *(_UNICODE_STRING **)(v3 + 56);
    if ( v8 && v8 != MmBadPointer )
    {
      RtlFreeUnicodeString(v8);
      ExFreePoolWithTag(*(PVOID *)(v3 + 56), 0);
      *(_QWORD *)(v3 + 56) = MmBadPointer;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL * *(unsigned int *)(v3 + 12)) = MmBadPointer;
    ObfDereferenceObject(*(PVOID *)(v3 + 48));
    IoDeleteDevice(*(PDEVICE_OBJECT *)(v3 + 48));
  }
  result = &off_1C0024000;
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    LOBYTE(a2) = 4;
    return (_UNKNOWN **)sub_1C000D740(
                          *(_QWORD *)(a1 + 600),
                          a2,
                          2,
                          38,
                          (__int64)&unk_1C001F528,
                          *(_QWORD *)(*(_QWORD *)(v3 + 64) + 32LL),
                          *(_DWORD *)(v3 + 8),
                          *(_QWORD *)(v3 + 48));
  }
  return result;
}
