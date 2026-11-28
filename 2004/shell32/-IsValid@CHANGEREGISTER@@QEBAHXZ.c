/*
 * XREFs of ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x180063A7C
 * Callers:
 *     ?_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180061650 (-_Init@CChangeRegistration@@AEAAHPEAUHWND__@@IKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z @ 0x180064000 (-_OnChangeRegistration@CChangeNotify@@AEAA_JPEAXK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHANGEREGISTER::IsValid(CHANGEREGISTER *this)
{
  unsigned int v1; // r8d
  unsigned int v2; // edx
  unsigned int v3; // r10d
  _WORD *v4; // r9
  unsigned int v5; // r8d
  unsigned int v6; // r11d

  if ( *(_DWORD *)this != -558899537 )
    return 0;
  if ( *((_DWORD *)this + 2) != 48 )
    return 0;
  v1 = *((_DWORD *)this + 1);
  if ( v1 < 0x30 )
    return 0;
  v2 = 1;
  if ( *((_DWORD *)this + 9) )
  {
    if ( *((_DWORD *)this + 9) != 48 )
      return 0;
    if ( v1 <= 0x30 )
      return 0;
    v3 = v1 - 48;
    v4 = (_WORD *)((char *)this + 48);
    v5 = 2;
    if ( v3 < 2 )
      return 0;
    do
    {
      if ( *v4 < 2u )
        break;
      v6 = (unsigned __int16)*v4;
      if ( v6 > v3 - v5 )
        break;
      v5 += v6;
      v4 = (_WORD *)((char *)v4 + (unsigned __int16)*v4);
    }
    while ( v5 <= v3 );
    if ( v5 > v3 || *v4 )
      return 0;
  }
  return v2;
}
