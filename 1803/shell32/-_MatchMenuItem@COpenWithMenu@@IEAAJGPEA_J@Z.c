/*
 * XREFs of ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x180315EE4
 * Callers:
 *     ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x180314A60 (-HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180094420 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     MenuCharMatch @ 0x1801AD820 (MenuCharMatch.c)
 */

__int64 __fastcall COpenWithMenu::_MatchMenuItem(HMENU *this, unsigned __int16 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // rbx
  int v6; // r13d
  int v7; // ebp
  int v8; // r14d
  int MenuItemCount; // r15d
  UINT v10; // esi
  HMENU v11; // rcx
  int v12; // esi
  struct _DPA *v13; // rcx
  int v14; // eax
  const WCHAR **Ptr; // rax
  int v16; // esi
  struct _DPA *v17; // rcx
  int v18; // eax
  const WCHAR **v19; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 1LL;
  v6 = -1;
  v7 = -1;
  v8 = 0;
  MenuItemCount = GetMenuItemCount(this[7]);
  v10 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      mii.cbSize = 80;
      memset_0(&mii.fMask, 0, 0x4CuLL);
      v11 = this[7];
      mii.fMask = 1;
      if ( GetMenuItemInfoW(v11, v10, 1024, &mii) )
      {
        if ( SLOBYTE(mii.fState) < 0 )
          break;
      }
      if ( (int)++v10 >= MenuItemCount )
        goto LABEL_9;
    }
    v6 = v10;
  }
LABEL_9:
  v12 = v6 + 1;
  if ( v6 + 1 >= MenuItemCount )
    goto LABEL_22;
  while ( 1 )
  {
    v13 = (struct _DPA *)this[9];
    if ( v13 )
      v14 = *(_DWORD *)v13;
    else
      v14 = 0;
    if ( v12 >= v14 )
      goto LABEL_17;
    Ptr = (const WCHAR **)g_pfn_DPA_GetPtr(v13, v12);
    if ( !MenuCharMatch(Ptr[2], a2) )
      goto LABEL_17;
    if ( v7 != -1 )
      break;
    v7 = v12;
LABEL_17:
    if ( ++v12 >= MenuItemCount )
      goto LABEL_20;
  }
  v8 = 1;
LABEL_20:
  if ( v7 != -1 && v8 )
    goto LABEL_33;
LABEL_22:
  v16 = 0;
  if ( v6 < 0 )
    goto LABEL_33;
  while ( 2 )
  {
    v17 = (struct _DPA *)this[9];
    if ( v17 )
      v18 = *(_DWORD *)v17;
    else
      v18 = 0;
    if ( v16 >= v18 || (v19 = (const WCHAR **)g_pfn_DPA_GetPtr(v17, v16), !MenuCharMatch(v19[2], a2)) )
    {
LABEL_30:
      if ( ++v16 > v6 )
        goto LABEL_33;
      continue;
    }
    break;
  }
  if ( v7 == -1 )
  {
    v7 = v16;
    goto LABEL_30;
  }
  v8 = 1;
LABEL_33:
  if ( v7 != -1 )
    v3 = (unsigned __int16)v7 | (unsigned __int64)(((unsigned int)(v8 != 0) + 2) << 16);
  *a3 = v3;
  return 0LL;
}
