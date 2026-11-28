/*
 * XREFs of PciRemoveDeviceFromChildList @ 0x1C00482A8
 * Callers:
 *     PciDestroyDevice @ 0x1C00068F4 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRemoveDeviceFromChildList(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // r8

  v1 = *(_QWORD *)(a1 + 128);
  result = *(_QWORD *)(v1 + 152);
  if ( result )
  {
    if ( result == a1 )
    {
      result = *(_QWORD *)(a1 + 136);
      *(_QWORD *)(v1 + 152) = result;
    }
    else
    {
      v3 = 0LL;
      while ( result != a1 )
      {
        v3 = result;
        result = *(_QWORD *)(result + 136);
        if ( !result )
          return result;
      }
      result = *(_QWORD *)(a1 + 136);
      *(_QWORD *)(v3 + 136) = result;
      if ( *(_QWORD *)(v1 + 160) == a1 )
        *(_QWORD *)(v1 + 160) = v3;
    }
  }
  return result;
}
