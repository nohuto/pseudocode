/*
 * XREFs of sub_1802CED70 @ 0x1802CED70
 * Callers:
 *     <none>
 * Callees:
 *     FreeIconList @ 0x180084FD0 (FreeIconList.c)
 */

WCHAR *__fastcall sub_1802CED70(WCHAR *pObjectName, char a2)
{
  enum _PROGRESS_INVOKE_SETTING *v4; // r8
  void *v5; // r9

  *(_QWORD *)pObjectName = &off_1805919D8;
  GdipDisposeImage(*((_QWORD *)pObjectName + 1));
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
      FreeIconList(pObjectName, 0x18u, v4, v5);
    else
      GdipFree(pObjectName);
  }
  return pObjectName;
}
