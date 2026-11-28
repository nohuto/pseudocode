/*
 * XREFs of PathGetPathDisplayName @ 0x18024E360
 * Callers:
 *     ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x18046FBC8 (-_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x180499264 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004B2A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathGetPathDisplayNameAlloc @ 0x18024E3D0 (PathGetPathDisplayNameAlloc.c)
 */

__int64 __fastcall PathGetPathDisplayName(__int64 a1, char *a2, unsigned int a3)
{
  int PathDisplayNameAlloc; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)a2 = 0;
  PathDisplayNameAlloc = PathGetPathDisplayNameAlloc(a1, &pv);
  if ( PathDisplayNameAlloc >= 0 )
  {
    PathDisplayNameAlloc = StringCchCopyW(a2, a3, (char *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathDisplayNameAlloc;
}
