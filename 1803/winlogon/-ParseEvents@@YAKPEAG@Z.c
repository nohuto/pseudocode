/*
 * XREFs of ?ParseEvents@@YAKPEAG@Z @ 0x14005A254
 * Callers:
 *     NotifyLoadConfiguration @ 0x14005A96C (NotifyLoadConfiguration.c)
 * Callees:
 *     WPP_SF_S @ 0x140010B10 (WPP_SF_S.c)
 */

__int64 __fastcall ParseEvents(unsigned __int16 *a1, __int64 a2, wchar_t **a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ecx
  wchar_t **v5; // rdx
  wchar_t **v6; // rax
  int v7; // r11d
  int v8; // r9d

  v3 = 0;
  while ( 1 )
  {
    a3 = (wchar_t **)wcstok(a1, L",", a3);
    if ( !a3 )
      return v3;
    v4 = 0;
    v5 = off_14006F8D0;
    while ( 1 )
    {
      v6 = a3;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v6 + (char *)*v5 - (char *)a3);
        v8 = *(unsigned __int16 *)v6 - v7;
        if ( v8 )
          break;
        v6 = (wchar_t **)((char *)v6 + 2);
      }
      while ( v7 );
      if ( !v8 )
        break;
      ++v4;
      ++v5;
      if ( v4 >= 0xE )
        goto LABEL_10;
    }
    v3 |= 1 << v4;
LABEL_10:
    if ( v4 == 14
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Cu,
        (__int64)&WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (const wchar_t *)a3);
    }
    a1 = 0LL;
  }
}
