/*
 * XREFs of ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x1800418C0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180040F50 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18004251C (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x180043594 (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 * Callees:
 *     IDListContainerIsConsistent @ 0x180036710 (IDListContainerIsConsistent.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18004045C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

_BOOL8 __fastcall CHANGEEVENT::IsValid(CHANGEEVENT *this)
{
  int v2; // edx
  unsigned int v3; // r10d
  int v4; // eax
  int v5; // edi
  const struct _ITEMIDLIST_RELATIVE *v6; // r11
  unsigned int v7; // r10d
  unsigned int v8; // edx
  unsigned __int16 *v9; // r8
  unsigned __int16 v10; // ax
  BOOL v11; // eax
  int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // edx

  if ( *(_DWORD *)this != -86050082 )
    return 0LL;
  v2 = *((_DWORD *)this + 3);
  if ( v2 )
  {
    if ( ((v2 - 1) & v2) != 0 )
      return 0LL;
  }
  if ( *((_DWORD *)this + 2) != 48 )
    return 0LL;
  v3 = *((_DWORD *)this + 1);
  if ( v3 < 0x30 )
    return 0LL;
  v4 = *((_DWORD *)this + 6);
  v5 = 1;
  v6 = 0LL;
  if ( v4 )
  {
    if ( v4 != 48 )
      goto LABEL_27;
    if ( v3 <= 0x30 )
      goto LABEL_27;
    v7 = v3 - 48;
    v6 = (CHANGEEVENT *)((char *)this + 48);
    v8 = 2;
    v9 = (unsigned __int16 *)((char *)this + 48);
    if ( v7 < 2 )
      goto LABEL_27;
    while ( 1 )
    {
      v10 = *v9;
      if ( *v9 < 2u || v10 > v7 - v8 )
        break;
      v8 += v10;
      v9 = (unsigned __int16 *)((char *)v9 + v10);
      if ( v8 > v7 )
        goto LABEL_27;
    }
    if ( v8 > v7 || v10 )
LABEL_27:
      v5 = 0;
  }
  v11 = 1;
  if ( *((_DWORD *)this + 7) )
  {
    if ( !v5 )
      return 0LL;
    v13 = ILGetSizeAndDepth(v6, 0LL);
    v14 = *((unsigned int *)this + 7);
    v11 = v14 == ((v13 + 7) & 0xFFFFFFF8) + 48LL
       && (v15 = *((_DWORD *)this + 1), (unsigned int)v14 < v15)
       && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)this + v14), v15 - v14);
  }
  return v5 && v11;
}
