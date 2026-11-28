/*
 * XREFs of EQoSpPolicyValidateTranslationTable @ 0x1C022BC1C
 * Callers:
 *     EQoSProcessPolicyChangeNotification @ 0x1C022BAE4 (EQoSProcessPolicyChangeNotification.c)
 * Callees:
 *     RtlStringCbLengthW @ 0x1C00D6D60 (RtlStringCbLengthW.c)
 */

char __fastcall EQoSpPolicyValidateTranslationTable(_DWORD *a1, int a2, int a3)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  unsigned int v6; // ebp
  unsigned __int64 v7; // rax
  unsigned int v8; // r11d
  __int64 v9; // r14
  unsigned int *v10; // rdi
  int v11; // esi
  unsigned int v12; // r15d
  __int64 v13; // rcx
  unsigned int v14; // r11d
  __int64 v15; // rcx
  size_t pcbLength; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned int)a1[3];
  v5 = (unsigned int)a1[4];
  v6 = a1[2];
  if ( (_DWORD)v4 == a2 && (_DWORD)v5 + a2 == a3 && (unsigned int)v5 <= 0x200000 )
  {
    v7 = 8LL * v6;
    if ( v7 <= 0xFFFFFFFF )
    {
      v8 = 8 * v6;
      if ( (_DWORD)v7 )
      {
        if ( (unsigned int)v7 < (unsigned int)v5 && (((_BYTE)v5 - (_BYTE)v7) & 1) == 0 )
        {
          v9 = (unsigned int)v4;
          if ( !*(_WORD *)((char *)a1 + v4 + v5 - 2) )
          {
            v10 = (_DWORD *)((char *)a1 + v4);
            v11 = 0;
            v12 = v5 - 2;
            if ( !v6 )
              return 1;
            while ( 1 )
            {
              v13 = *v10;
              if ( (unsigned int)v13 < v8 )
                break;
              if ( (unsigned int)v13 > v12 )
                break;
              if ( (((_BYTE)v13 - (_BYTE)v8) & 1) != 0 )
                break;
              if ( RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v9 + v13), v12 - v13 + 2, &pcbLength) < 0 )
                break;
              if ( !pcbLength )
                break;
              v15 = v10[1];
              if ( (unsigned int)v15 < v14
                || (unsigned int)v15 > v12
                || (((_BYTE)v15 - (_BYTE)v14) & 1) != 0
                || RtlStringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v9 + v15), v12 - v15 + 2, &pcbLength) < 0
                || !pcbLength )
              {
                break;
              }
              v10 += 2;
              if ( ++v11 >= v6 )
                return 1;
            }
          }
        }
      }
    }
  }
  return 0;
}
