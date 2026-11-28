/*
 * XREFs of FltFreeDlAddressForNblChainHelper @ 0x1C01C127C
 * Callers:
 *     FlSendNetBufferListChainComplete @ 0x1C0073A20 (FlSendNetBufferListChainComplete.c)
 * Callees:
 *     <none>
 */

void __fastcall FltFreeDlAddressForNblChainHelper(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 *v2; // rdx
  __int64 i; // rcx
  __int64 v4; // rax
  bool v5; // zf
  __int64 *v6; // r8

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 + 33;
      for ( i = v1[33]; i; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)(i + 16) == 65537 )
        {
          v4 = *v2;
          while ( 1 )
          {
            v5 = *(_DWORD *)(v4 + 16) == 65537;
            v6 = (__int64 *)(v4 + 8);
            v4 = *(_QWORD *)(v4 + 8);
            if ( v5 )
              break;
            v2 = v6;
            if ( !v4 )
              goto LABEL_13;
          }
          *v2 = v4;
LABEL_13:
          FsbFree(i);
          break;
        }
      }
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
}
