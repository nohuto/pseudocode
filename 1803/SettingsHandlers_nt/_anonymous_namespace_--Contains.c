/*
 * XREFs of _anonymous_namespace_::Contains @ 0x1801C41D0
 * Callers:
 *     ?Invoke@DeviceSpecificAppLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801C5C80 (-Invoke@DeviceSpecificAppLink@PenSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::Contains(__int64 a1)
{
  __int64 v1; // rdx
  _WORD *v2; // rax
  _WORD *v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_WORD **)a1;
  if ( v1 == -1 )
  {
    if ( v2 )
    {
      do
        ++v1;
      while ( v2[v1] );
    }
    else
    {
      v1 = 0LL;
    }
  }
  v3 = &v2[v1];
  while ( v2 != v3 && *v2 != 58 )
    ++v2;
  return v3 != v2;
}
