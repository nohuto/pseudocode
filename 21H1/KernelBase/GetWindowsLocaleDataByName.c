/*
 * XREFs of GetWindowsLocaleDataByName @ 0x180035580
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180033844 (MakeNamedLocaleHashNode.c)
 *     CreateTransientSpecificChain @ 0x1800D1CB4 (CreateTransientSpecificChain.c)
 *     ValidateLocaleFile @ 0x1800D2420 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleDataByName(unsigned __int16 *a1, int *a2)
{
  int v2; // r8d
  int v5; // r10d
  __int64 v6; // r9
  int v7; // ebp
  unsigned __int16 *v8; // rdx
  __int64 v9; // r14
  unsigned __int16 *v10; // r11
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // di
  unsigned __int16 v13; // cx
  int v14; // ecx
  int v15; // eax

  v2 = (unsigned __int16)word_18028D1BA - 1;
  v5 = 0;
  if ( v2 >= 0 )
  {
    v6 = qword_18028D1D8;
    while ( 2 )
    {
      v7 = 85;
      v8 = a1;
      v9 = (v2 + v5) / 2;
      v10 = (unsigned __int16 *)(qword_18028D1E0 + 2 * (*(unsigned __int16 *)(qword_18028D1D8 + 8 * v9) + 1LL));
      while ( 1 )
      {
        v11 = *v8;
        if ( !*v8 )
          break;
        if ( !*v10 )
          goto LABEL_17;
        v12 = v11 | 0x20;
        if ( (unsigned __int16)(v11 - 65) > 0x19u )
          v12 = *v8;
        v13 = *v10 | 0x20;
        if ( (unsigned __int16)(*v10 - 65) > 0x19u )
          v13 = *v10;
        if ( v12 == 95 )
          v12 = 45;
        if ( v13 == 95 )
          v13 = 45;
        v14 = v12 - v13;
        if ( v14 )
          goto LABEL_19;
        --v7;
        ++v8;
        ++v10;
        if ( v7 <= 0 )
        {
          v11 = *v8;
LABEL_17:
          if ( v11 )
          {
            v14 = 1;
            goto LABEL_19;
          }
          break;
        }
      }
      if ( !*v10 )
      {
        if ( a2 )
        {
          *a2 = *(_DWORD *)(qword_18028D1D8 + 8 * v9 + 4) & 0x7FFFFFFF;
          v6 = qword_18028D1D8;
        }
        return qword_18028D1C8 + *(unsigned __int16 *)(v6 + 8 * v9 + 2) * (unsigned __int16)word_18028D1C0;
      }
      v14 = -1;
LABEL_19:
      v15 = v9 - 1;
      if ( v14 >= 0 )
        v15 = v2;
      v2 = v15;
      if ( v14 >= 0 )
        v5 = v9 + 1;
      if ( v5 <= v15 )
        continue;
      break;
    }
  }
  return 0LL;
}
