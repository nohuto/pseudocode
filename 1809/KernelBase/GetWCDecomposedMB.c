/*
 * XREFs of GetWCDecomposedMB @ 0x1800CBB30
 * Callers:
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWCDecomposedMB(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        int *a7)
{
  __int64 v7; // r11
  unsigned __int16 v8; // r10
  _BYTE *v9; // rax
  int v10; // edx
  unsigned __int16 v11; // ax
  unsigned __int16 *v12; // rcx

  v7 = *(_QWORD *)(a1 + 48);
  if ( v7 )
    v8 = *(_WORD *)(v7 + 2LL * *a3);
  else
    v8 = 0;
  if ( v8 )
  {
    v9 = a3 + 1;
    if ( a3 + 1 == a4 || !*v9 )
    {
      v10 = 1;
      v11 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 6LL);
    }
    else
    {
      v10 = 2;
      v11 = *(_WORD *)(v7 + 2 * (v8 + (unsigned __int64)(unsigned __int8)*v9));
    }
    v12 = a5;
    *a5 = v11;
  }
  else
  {
    v12 = a5;
    *a5 = *(_WORD *)(a2 + 2LL * *a3);
    v10 = 1;
  }
  *a7 = v10;
  return InsertLegacyDecomposedCharacter(v12, a6);
}
