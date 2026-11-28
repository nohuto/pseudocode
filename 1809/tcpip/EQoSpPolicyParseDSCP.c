/*
 * XREFs of EQoSpPolicyParseDSCP @ 0x1C022ED04
 * Callers:
 *     EQoSpRegistryQueryRoutine @ 0x1C0230880 (EQoSpRegistryQueryRoutine.c)
 * Callees:
 *     WPP_SF_lS @ 0x1C01747B8 (WPP_SF_lS.c)
 *     WPP_SF_lSl @ 0x1C017484C (WPP_SF_lSl.c)
 */

__int64 __fastcall EQoSpPolicyParseDSCP(__int64 a1, __int16 *a2, __int64 a3)
{
  PDEVICE_OBJECT v4; // rcx
  unsigned __int16 v5; // dx
  __int16 v6; // cx
  char v7; // cl

  if ( (unsigned int)a3 > 6 || (a3 & 1) != 0 || (unsigned int)a3 < 4 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 21;
  }
  else
  {
    if ( !a2[((unsigned __int64)(unsigned int)a3 >> 1) - 1] )
    {
      v6 = *a2;
      if ( *a2 == 45 )
      {
        if ( a2[1] != 49 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 23;
          goto LABEL_39;
        }
        v7 = -1;
      }
      else
      {
        if ( (unsigned __int16)(v6 - 48) > 9u )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 24;
          goto LABEL_39;
        }
        a3 = (unsigned __int16)a2[1];
        v7 = v6 - 48;
        if ( (unsigned __int16)(a3 - 48) <= 9u )
        {
          if ( (_WORD)a3 )
            v7 = a3 + 10 * v7 - 48;
        }
        else if ( (_WORD)a3 )
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
          {
            return 3221225485LL;
          }
          v5 = 25;
          goto LABEL_39;
        }
        if ( (unsigned __int8)v7 > 0x3Fu )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_lSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Au,
              a3,
              *(_DWORD *)(a1 + 16),
              *(const wchar_t **)(a1 + 24),
              63);
          }
          return 3221225485LL;
        }
      }
      *(_BYTE *)(a1 + 36) = v7;
      return 0LL;
    }
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v5 = 22;
  }
LABEL_39:
  WPP_SF_lS(*((_QWORD *)v4 + 3), v5, a3, *(_DWORD *)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return 3221225485LL;
}
