/*
 * XREFs of ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x180051580
 * Callers:
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x18004F228 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18004FDA4 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180050B60 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x18004E474 (IDListContainerIsConsistent.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180054950 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

_BOOL8 __fastcall CHANGEEVENT::IsValid(CHANGEEVENT *this)
{
  int v1; // edx
  unsigned int v2; // r10d
  int v3; // eax
  int v4; // ebx
  const struct _ITEMIDLIST_RELATIVE *v5; // rsi
  unsigned int v6; // r10d
  unsigned int v7; // edx
  unsigned __int16 *v8; // r8
  unsigned __int16 v9; // ax
  BOOL v10; // eax
  unsigned int v12; // eax
  __int64 v13; // r11
  __int64 v14; // rcx
  unsigned int v15; // edx

  if ( *(_DWORD *)this != -86050082 )
    return 0LL;
  v1 = *((_DWORD *)this + 3);
  if ( v1 )
  {
    if ( ((v1 - 1) & v1) != 0 )
      return 0LL;
  }
  if ( *((_DWORD *)this + 2) != 48 )
    return 0LL;
  v2 = *((_DWORD *)this + 1);
  if ( v2 < 0x30 )
    return 0LL;
  v3 = *((_DWORD *)this + 6);
  v4 = 1;
  v5 = 0LL;
  if ( v3 )
  {
    if ( v3 != 48 )
      goto LABEL_27;
    if ( v2 <= 0x30 )
      goto LABEL_27;
    v6 = v2 - 48;
    v5 = (CHANGEEVENT *)((char *)this + 48);
    v7 = 2;
    v8 = (unsigned __int16 *)((char *)this + 48);
    if ( v6 < 2 )
      goto LABEL_27;
    while ( 1 )
    {
      v9 = *v8;
      if ( *v8 < 2u || v9 > v6 - v7 )
        break;
      v7 += v9;
      v8 = (unsigned __int16 *)((char *)v8 + v9);
      if ( v7 > v6 )
        goto LABEL_27;
    }
    if ( v7 > v6 || v9 )
LABEL_27:
      v4 = 0;
  }
  v10 = 1;
  if ( *((_DWORD *)this + 7) )
  {
    if ( !v4 )
      return 0LL;
    v12 = ILGetSizeAndDepth(v5, 0LL);
    v14 = *(unsigned int *)(v13 + 28);
    v10 = v14 == ((v12 + 7) & 0xFFFFFFF8) + 48LL
       && (v15 = *(_DWORD *)(v13 + 4), (unsigned int)v14 < v15)
       && IDListContainerIsConsistent((LPCITEMIDLIST)(v13 + v14), v15 - v14);
  }
  return v4 && v10;
}
