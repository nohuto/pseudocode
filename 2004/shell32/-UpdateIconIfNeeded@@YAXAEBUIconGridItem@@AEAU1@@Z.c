/*
 * XREFs of ?UpdateIconIfNeeded@@YAXAEBUIconGridItem@@AEAU1@@Z @ 0x18001647C
 * Callers:
 *     ?UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1800162B0 (-UpdateIconInternals@DesktopData@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UpdateIconIfNeeded(const struct IconGridItem *a1, struct IconGridItem *a2)
{
  if ( ((*((_BYTE *)a2 + 24) ^ *((_BYTE *)a1 + 24)) & 1) != 0 )
    *((_DWORD *)a2 + 6) = *((_DWORD *)a1 + 6);
}
