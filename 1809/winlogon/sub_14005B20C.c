/*
 * XREFs of sub_14005B20C @ 0x14005B20C
 * Callers:
 *     sub_14005B134 @ 0x14005B134 (sub_14005B134.c)
 *     sub_14005B1C0 @ 0x14005B1C0 (sub_14005B1C0.c)
 *     sub_140076CB0 @ 0x140076CB0 (sub_140076CB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_14005B20C(_WORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *v4; // r8
  __int64 v5; // rax
  __int64 v6; // r9
  __int16 v7; // cx
  _WORD *v8; // rcx
  __int64 result; // rax

  v4 = a1;
  if ( a2 )
  {
    v5 = 2147483646LL;
    v6 = a4 - (_QWORD)a1;
    do
    {
      if ( !v5 )
        break;
      v7 = *(_WORD *)((char *)v4 + v6);
      if ( !v7 )
        break;
      *v4 = v7;
      --v5;
      ++v4;
      --a2;
    }
    while ( a2 );
  }
  v8 = v4 - 1;
  result = a2 == 0 ? 0x8007007A : 0;
  if ( a2 )
    v8 = v4;
  *v8 = 0;
  return result;
}
