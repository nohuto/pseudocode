/*
 * XREFs of sub_18047EBA4 @ 0x18047EBA4
 * Callers:
 *     sub_18047F25E @ 0x18047F25E (sub_18047F25E.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18047EBA4(__int64 a1)
{
  void *v1; // r8
  HLOCAL result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    result = *(HLOCAL *)(a1 + 8);
    **(_QWORD **)a1 = result;
    if ( v1 )
      return LocalFree(v1);
  }
  return result;
}
