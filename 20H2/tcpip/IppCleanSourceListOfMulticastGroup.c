/*
 * XREFs of IppCleanSourceListOfMulticastGroup @ 0x1C0174A34
 * Callers:
 *     IppModifyMulticastGroupUnderLock @ 0x1C0096968 (IppModifyMulticastGroupUnderLock.c)
 * Callees:
 *     <none>
 */

void __fastcall IppCleanSourceListOfMulticastGroup(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rcx
  __int64 v3; // rbx
  __int64 **v4; // rax

  v1 = (__int64 *)(a1 + 104);
  v2 = *(__int64 **)(a1 + 104);
  if ( v2 != v1 )
  {
    do
    {
      v3 = *v2;
      if ( !*((_DWORD *)v2 + 4) && !*((_DWORD *)v2 + 5) && !*((_DWORD *)v2 + 6) && !*((_BYTE *)v2 + 28) )
      {
        if ( *(__int64 **)(v3 + 8) != v2 || (v4 = (__int64 **)v2[1], *v4 != v2) )
          __fastfail(3u);
        *v4 = (__int64 *)v3;
        *(_QWORD *)(v3 + 8) = v4;
        ExFreePoolWithTag(v2, 0);
      }
      v2 = (__int64 *)v3;
    }
    while ( (__int64 *)v3 != v1 );
  }
}
