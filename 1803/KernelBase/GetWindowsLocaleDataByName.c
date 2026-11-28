/*
 * XREFs of GetWindowsLocaleDataByName @ 0x18003E32C
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003A500 (MakeNamedLocaleHashNode.c)
 *     ValidateLocaleFile @ 0x1800B55B8 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleDataByName(unsigned __int16 *a1, int *a2)
{
  int v2; // r11d
  int v3; // r8d
  __int64 v6; // r10
  int v7; // ebp
  unsigned __int16 *v8; // rbx
  __int64 v9; // r15
  unsigned __int16 *v10; // rdi
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // cx
  int v13; // edx
  unsigned __int16 v14; // cx
  int v15; // r9d
  int v16; // eax

  v2 = 0;
  v3 = (unsigned __int16)word_18023F51A - 1;
  if ( v3 >= 0 )
  {
    v6 = qword_18023F538;
    while ( 2 )
    {
      v7 = 85;
      v8 = a1;
      v9 = (v3 + v2) / 2;
      v10 = (unsigned __int16 *)(qword_18023F540 + 2 + 2LL * *(unsigned __int16 *)(qword_18023F538 + 8 * v9));
      do
      {
        v11 = *v8;
        if ( !*v8 )
          goto LABEL_22;
        if ( !*v10 )
          goto LABEL_13;
        v12 = *v10 | 0x20;
        if ( (unsigned __int16)(*v10 - 65) > 0x19u )
          v12 = *v10;
        v13 = v12;
        v14 = *v8 | 0x20;
        if ( (unsigned __int16)(*v8 - 65) > 0x19u )
          v14 = *v8;
        v15 = v14 - v13;
        if ( v14 != v13 )
          goto LABEL_15;
        --v7;
        ++v8;
        ++v10;
      }
      while ( v7 > 0 );
      v11 = *v8;
LABEL_13:
      if ( v11 )
      {
        v15 = 1;
LABEL_15:
        if ( v15 )
          goto LABEL_16;
      }
      else
      {
LABEL_22:
        if ( *v10 )
        {
          v15 = -1;
LABEL_16:
          v16 = v9 - 1;
          if ( v15 >= 0 )
            v16 = v3;
          v3 = v16;
          if ( v15 >= 0 )
            v2 = v9 + 1;
          if ( v2 <= v16 )
            continue;
          return 0LL;
        }
      }
      break;
    }
    if ( a2 )
    {
      *a2 = *(_DWORD *)(qword_18023F538 + 8 * v9 + 4) & 0x7FFFFFFF;
      v6 = qword_18023F538;
    }
    return qword_18023F528 + *(unsigned __int16 *)(v6 + 8 * v9 + 2) * (unsigned __int16)word_18023F520;
  }
  return 0LL;
}
