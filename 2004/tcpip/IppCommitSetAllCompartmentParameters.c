/*
 * XREFs of IppCommitSetAllCompartmentParameters @ 0x1C01684F4
 * Callers:
 *     IpSetAllCompartmentParameters @ 0x1C01682F0 (IpSetAllCompartmentParameters.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0029BF0 (IppDereferenceCompartment.c)
 *     IppUpdateCompartment @ 0x1C01690C8 (IppUpdateCompartment.c)
 */

__int64 __fastcall IppCommitSetAllCompartmentParameters(__int64 a1)
{
  __int64 v1; // rdx
  void *v2; // rbx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 32);
  v2 = *(void **)(a1 + 56);
  IppUpdateCompartment(
    (_DWORD)v2,
    *(_DWORD *)(v1 + 8),
    -1,
    -1,
    *(_DWORD *)v1,
    0,
    *(_BYTE *)(v1 + 4),
    *(_BYTE *)(v1 + 5),
    *(_BYTE *)(v1 + 12),
    *(_BYTE *)(v1 + 13),
    *(_BYTE *)(v1 + 14),
    255);
  result = IppDereferenceCompartment(v2);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
