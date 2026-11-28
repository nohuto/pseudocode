/*
 * XREFs of IppReceiveEspList @ 0x1C017A570
 * Callers:
 *     <none>
 * Callees:
 *     IppReceiveEsp @ 0x1C017A438 (IppReceiveEsp.c)
 */

__int64 __fastcall IppReceiveEspList(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax
  __int64 v4; // rcx

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 192) + 40LL);
  do
  {
    result = *(_QWORD *)(v1 + 8);
    if ( result )
    {
      if ( *(int *)(result + 140) >= 0 )
      {
        v4 = *(unsigned int *)(v1 + 44);
        result = 9 * v4;
        if ( *(_BYTE *)(v2 + 72 * v4 + 544) )
        {
          if ( (_DWORD)v4 != 50 )
            return result;
          *(_BYTE *)(v1 + 177) |= 0x80u;
          result = IppReceiveEsp(v1);
        }
      }
    }
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
  return result;
}
