/*
 * XREFs of BasepAddToOrUpdateAttributesList @ 0x1800F9AFC
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAddToOrUpdateAttributesList(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  int v4; // r11d
  __int64 *v5; // r10
  __int64 result; // rax

  v4 = *a4;
  if ( (_DWORD)a2 )
  {
    v5 = (__int64 *)(a1 + 24);
    a2 = (unsigned int)a2;
    do
    {
      if ( !v4 )
      {
        v4 = 1;
        a3[1] = *(v5 - 2);
        a3[2] = *(v5 - 1);
        a3[4] = v5[1];
        result = *v5;
        a3[3] = *v5;
      }
      v5 += 4;
      --a2;
    }
    while ( a2 );
  }
  *a4 = v4;
  return result;
}
