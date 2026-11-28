/*
 * XREFs of USBPORT_InternalParseConfigurationDescriptor @ 0x1C001FB94
 * Callers:
 *     USBPORT_InternalOpenInterface @ 0x1C001F590 (USBPORT_InternalOpenInterface.c)
 *     USBPORT_InitializeInterfaceInformation @ 0x1C001FADC (USBPORT_InitializeInterfaceInformation.c)
 * Callees:
 *     <none>
 */

unsigned __int8 *__fastcall USBPORT_InternalParseConfigurationDescriptor(
        unsigned __int8 *a1,
        char a2,
        char a3,
        _BYTE *a4)
{
  unsigned __int8 *result; // rax
  unsigned int v7; // r11d
  unsigned int v8; // ebx
  unsigned __int16 v9; // dx
  unsigned __int64 v10; // rdi
  unsigned __int8 *v11; // rdx
  _BYTE *v12; // r8
  __int64 v13; // rcx
  unsigned __int8 *v14; // rsi
  unsigned __int8 v15; // r10

  result = 0LL;
  if ( a4 )
    *a4 = 0;
  v7 = 0;
  v8 = 0;
  if ( *a1 >= 9u && a1[1] == 2 )
  {
    v9 = *((_WORD *)a1 + 1);
    if ( v9 >= 9u )
    {
      v10 = (unsigned __int64)&a1[v9];
      v11 = &a1[*a1];
      v12 = v11 + 2;
      if ( (unsigned __int64)(v11 + 2) <= v10 )
      {
        do
        {
          v13 = *v11;
          v14 = &v11[v13];
          if ( (unsigned __int64)&v11[v13] > v10 || !(_BYTE)v13 )
            break;
          v15 = v11[1];
          if ( v15 == 4 )
          {
            if ( (unsigned __int8)v13 >= 9u )
            {
              if ( *v12 == a2 )
              {
                ++v7;
                if ( result )
                  goto LABEL_16;
                result = v11;
                if ( v11[3] != a3 )
                  result = 0LL;
              }
              else if ( v7 )
              {
                break;
              }
            }
          }
          else if ( v15 == 5 && result )
          {
            if ( (unsigned __int8)v13 < 7u )
            {
              result = 0LL;
              break;
            }
            ++v8;
          }
          v12 = v14 + 2;
          v11 += v13;
        }
        while ( (unsigned __int64)(v14 + 2) <= v10 );
        if ( !result )
          goto LABEL_18;
LABEL_16:
        if ( result[4] > v8 )
          result = 0LL;
LABEL_18:
        if ( v7 > 1 )
        {
          if ( a4 )
            *a4 = 1;
        }
      }
    }
  }
  return result;
}
