/*
 * XREFs of sub_1803B1864 @ 0x1803B1864
 * Callers:
 *     sub_1803B03F0 @ 0x1803B03F0 (sub_1803B03F0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18021AD60 @ 0x18021AD60 (sub_18021AD60.c)
 */

__int64 __fastcall sub_1803B1864(__int64 a1, unsigned __int16 a2, __int64 *a3)
{
  __int64 v3; // rbx
  int v6; // r13d
  int v7; // ebp
  int v8; // r14d
  int MenuItemCount; // r15d
  UINT v10; // esi
  HMENU v11; // rcx
  int v12; // esi
  int *v13; // rcx
  int v14; // eax
  __int64 v15; // rax
  int v16; // esi
  int *v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-98h] BYREF

  v3 = 0LL;
  if ( !a3 )
    return 1LL;
  v6 = -1;
  v7 = -1;
  v8 = 0;
  MenuItemCount = GetMenuItemCount(*(HMENU *)(a1 + 56));
  v10 = 0;
  if ( MenuItemCount > 0 )
  {
    while ( 1 )
    {
      mii.cbSize = 80;
      memset(&mii.fMask, 0, 0x4CuLL);
      v11 = *(HMENU *)(a1 + 56);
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
    v13 = *(int **)(a1 + 72);
    if ( v13 )
      v14 = *v13;
    else
      v14 = 0;
    if ( v12 >= v14 )
      goto LABEL_17;
    v15 = sub_1800A7B40(v13, v12);
    if ( !sub_18021AD60(*(const WCHAR **)(v15 + 16), a2) )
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
    v17 = *(int **)(a1 + 72);
    if ( v17 )
      v18 = *v17;
    else
      v18 = 0;
    if ( v16 >= v18 || (v19 = sub_1800A7B40(v17, v16), !sub_18021AD60(*(const WCHAR **)(v19 + 16), a2)) )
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
    v3 = (unsigned __int16)v7 | (((v8 != 0) + 2LL) << 16);
  *a3 = v3;
  return 0LL;
}
