/*
 * XREFs of FindCodePageHashNode @ 0x180056070
 * Callers:
 *     IsCPHashNodeLoaded @ 0x180055AE0 (IsCPHashNodeLoaded.c)
 *     GetCPHashNode @ 0x180055E50 (GetCPHashNode.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindCodePageHashNode(unsigned int a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax

  v3 = *((_QWORD *)TblPtrs + a1 % 0xC5);
  *a2 = v3;
  if ( v3 )
  {
    do
    {
      if ( *(_DWORD *)v3 == a1 )
        break;
      v5 = *(_QWORD *)(v3 + 72);
      *a2 = v5;
      v3 = v5;
    }
    while ( v5 );
  }
  return 0LL;
}
