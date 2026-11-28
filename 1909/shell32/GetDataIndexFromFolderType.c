/*
 * XREFs of GetDataIndexFromFolderType @ 0x18023F2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDataIndexFromFolderType(_QWORD **a1, int a2, _QWORD *a3, int *a4)
{
  int v4; // r11d
  int v5; // ebx
  unsigned int v7; // r10d
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  int v11; // ecx

  v4 = -1;
  v5 = 0;
  v7 = -2147024809;
  if ( a2 > 0 )
  {
    do
    {
      v8 = *a1;
      v9 = **a1 - *a3;
      if ( !v9 )
        v9 = v8[1] - a3[1];
      if ( !v9 )
      {
        *a4 = v5;
        return 0;
      }
      v10 = *v8 - *(_QWORD *)&FOLDERTYPEID_Generic.Data1;
      if ( *v8 == *(_QWORD *)&FOLDERTYPEID_Generic.Data1 )
        v10 = v8[1] - *(_QWORD *)FOLDERTYPEID_Generic.Data4;
      v11 = v5;
      if ( v10 )
        v11 = v4;
      ++v5;
      a1 += 2;
      v4 = v11;
    }
    while ( v5 < a2 );
    if ( v11 != -1 )
    {
      *a4 = v11;
      return 1;
    }
  }
  return v7;
}
