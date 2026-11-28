/*
 * XREFs of ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x1804DA6EC
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804DA270 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 */

bool __fastcall CModifiedState::HasStaticMultimonAssignments(CModifiedState *this)
{
  int *v1; // rax
  int v2; // ebx
  int v4; // ecx
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  BOOL v8; // ebx
  int v9; // ecx

  v1 = (int *)*((_QWORD *)this + 2);
  v2 = -1;
  if ( v1 )
    v4 = *v1;
  else
    v4 = 0;
  v5 = v4 - 1;
  if ( v4 - 1 >= 0 )
  {
    do
    {
      v6 = *((unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v5) + 260);
      v7 = v5;
      if ( v6 )
        v7 = v2;
      --v5;
      v2 = v7;
    }
    while ( v5 >= 0 );
    v1 = (int *)*((_QWORD *)this + 2);
  }
  v8 = v2 >= 0;
  if ( v1 )
    v9 = *v1;
  else
    v9 = 0;
  return v9 - v8 > 0;
}
