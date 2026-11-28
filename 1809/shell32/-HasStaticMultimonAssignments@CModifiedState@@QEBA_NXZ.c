/*
 * XREFs of ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x1804B247C
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804B2000 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 */

bool __fastcall CModifiedState::HasStaticMultimonAssignments(CModifiedState *this)
{
  int *v1; // rax
  int v2; // edi
  int v4; // ebx
  int v5; // ebp
  int v6; // ebp
  int v7; // ecx
  int v8; // eax
  BOOL v9; // ebx

  v1 = (int *)*((_QWORD *)this + 2);
  v2 = 0;
  v4 = -1;
  if ( v1 )
    v5 = *v1;
  else
    v5 = 0;
  v6 = v5 - 1;
  if ( v6 >= 0 )
  {
    do
    {
      v7 = *((unsigned __int16 *)g_pfn_DPA_GetPtr(*((HDPA *)this + 2), v6) + 260);
      v8 = v6;
      if ( v7 )
        v8 = v4;
      --v6;
      v4 = v8;
    }
    while ( v6 >= 0 );
    v1 = (int *)*((_QWORD *)this + 2);
  }
  v9 = v4 >= 0;
  if ( v1 )
    v2 = *v1;
  return v2 - v9 > 0;
}
